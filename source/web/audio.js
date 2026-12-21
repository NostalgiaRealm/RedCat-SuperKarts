// Web Audio on the page for the game worker's sound (source/host/dsound.js, dshow.js), after the RedCat Spookkasteel
// port's sink (source/web/audio.js there). The worker sends batches of plain messages:
//   effects: { t: 'data', id, bytes, fmt: { channels, rate, bits } }, { t: 'alias', id, of } (a DirectSound duplicate
//     plays its original's samples), { t: 'play', id, loop, offset }, { t: 'stop', id }, { t: 'volume', id, v },
//     { t: 'pan', id, v }, { t: 'frequency', id, hz }, { t: 'free', id }
//   music (the DirectShow graph of rclemu%02d.dat, an MP3): { t: 'music-open', name, bytes }, { t: 'music-run', offset }
//     (seconds), { t: 'music-pause' }, { t: 'music-stop' }, { t: 'music-volume', v }
// Volumes and pans are DirectSound values: hundredths of a decibel of attenuation (IBasicAudio's volume too).
// When a sound starts, when it ends and where the music is are decided in the worker, on the race's clock.
// One sink serves every race of the page (source/race-runner.js): reset() at the end of a race stops every sound
// and the music and lets go of every buffer and node; the AudioContext stays.
//
// A hold (suspend(): the menu over a race, a focus pause, a hidden page, between races) silences the sink by stopping
// every source where it is, and resume() starts them again from there: the sound's time stands still through a hold,
// as the game's sound clock does (worker.js soundUs). The AudioContext itself is never suspended by the port (after 2.2.0,
// W2 in docs/functional-parity.md): in Playwright's Linux WebKit 26 (GStreamer) AudioContext.resume() blocks the page
// for about as long as the context has run before (a 13 s race: 11-14 s; a fresh context: 1 s), which froze the page
// after the cogwheel, a focus pause and at the next race of a page. resume() still starts a context the browser holds
// (one made before the player's first gesture).
export function createAudioSink() {
  const AC = window.AudioContext || window.webkitAudioContext;
  let ctx = null, master = null, analyser = null, musicTap = null, effectsTap = null;
  const bufs = new Map();      // id -> { pcm: { bytes, fmt, buffer } (shared by duplicates), fmt, gain, panL, panR, src, volume, pan, hz,
                               //   at, from, rate (where src is: from seconds into the samples at context time at, at rate),
                               //   wait: { offset, loop } (a play held: started at resume()) }
  let held = false;
  const dbGain = (hundredths) => (hundredths <= -10000 ? 0 : Math.pow(10, hundredths / 2000));
  const ensure = () => {
    if (!ctx) {
      ctx = new AC();
      master = ctx.createGain();
      analyser = ctx.createAnalyser();
      analyser.fftSize = 2048;
      master.connect(analyser);
      analyser.connect(ctx.destination);
      // for checks: the music and the effects apart (they pass through unchanged), tools/check-audio.mjs
      musicTap = ctx.createAnalyser();
      effectsTap = ctx.createAnalyser();
      musicTap.fftSize = effectsTap.fftSize = 2048;
      musicTap.connect(master);
      effectsTap.connect(master);
    }
    return ctx;
  };
  /** The samples as a buffer Web Audio can play, made at the first play; the bytes are let go then. */
  const decoded = (pcm) => {
    if (pcm.buffer || !pcm.bytes) return pcm.buffer;
    const { channels, rate, bits } = pcm.fmt, bytes = pcm.bytes;
    pcm.bytes = null;
    const frames = Math.floor(bytes.length / (channels * (bits >> 3)));
    if (!frames) return null;
    const buf = ensure().createBuffer(channels, frames, Math.max(3000, Math.min(rate, 192000)));
    const dv = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    for (let c = 0; c < channels; c++) {
      const out = buf.getChannelData(c);
      if (bits === 16) for (let k = 0; k < frames; k++) out[k] = dv.getInt16((k * channels + c) * 2, true) / 32768;
      else for (let k = 0; k < frames; k++) out[k] = (bytes[k * channels + c] - 128) / 128;
    }
    decodedCount++;
    return (pcm.buffer = buf);
  };
  const get = (id) => { let b = bufs.get(id); if (!b) { b = { volume: 0, pan: 0, hz: 0 }; bufs.set(id, b); } return b; };
  // DirectSound's pan attenuates one channel: positive pans to the right by turning the left down
  const applyPan = (b) => {
    if (!b.panL) return;
    b.panL.gain.value = b.pan > 0 ? dbGain(-b.pan) : 1;
    b.panR.gain.value = b.pan < 0 ? dbGain(b.pan) : 1;
  };
  const stop = (b) => { if (b.src) { try { b.src.stop(); } catch (e) { /* already stopped */ } b.src.disconnect(); b.src = null; } };
  /** Where a playing source is in its samples (seconds), or null when a one-shot has played to its end. */
  const position = (b) => {
    const d = b.src.buffer.duration;
    let p = b.from + (ctx.currentTime - b.at) * b.rate;
    if (b.src.loop) return d > 0 ? p % d : 0;
    return p < d ? p : null;
  };
  let decodedCount = 0;      // PCM buffers made (for checks: freed again by reset)

  // the music: one track at a time, decoded when it arrives; a run asked for before that starts when it is ready
  // (at, from: the context time it started and the track's place then, for checks: state().music.position)
  // wait: the place (seconds) the track starts from at resume() (it played, or was asked to, during a hold); want.at is
  // null while held (a run asked for before the decoding ended keeps its place through a hold)
  const tune = { buffer: null, decoding: null, src: null, gain: null, volume: 0, want: null, wait: null, name: '', at: 0, from: 0 };
  const wantedPlace = (want) => want.offset + (want.at === null ? 0 : ctx.currentTime - want.at);
  const tuneStop = () => { if (tune.src) { try { tune.src.stop(); } catch (e) { /* stopped */ } tune.src.disconnect(); tune.src = null; } };
  const tuneStart = (offset) => {
    tuneStop();
    if (!tune.buffer) return;
    if (!tune.gain) { tune.gain = ctx.createGain(); tune.gain.connect(musicTap); }
    tune.gain.gain.value = dbGain(tune.volume);
    const src = ctx.createBufferSource();
    src.buffer = tune.buffer;
    src.connect(tune.gain);
    tune.from = Math.max(0, Math.min(offset, tune.buffer.duration));
    src.start(0, tune.from);
    tune.at = ctx.currentTime;
    tune.src = src;
  };
  /** An effect's samples from offset seconds on (looped or once), at its frequency. */
  const startSource = (b, buffer, offset, loop) => {
    stop(b);
    const src = ctx.createBufferSource();
    src.buffer = buffer;
    src.loop = loop;
    b.rate = b.hz ? b.hz / b.fmt.rate : 1;
    src.playbackRate.value = b.rate;
    src.connect(b.gain);
    src.start(0, offset);
    b.at = ctx.currentTime; b.from = offset;
    src.onended = () => { if (b.src === src) b.src = null; };
    b.src = src;
  };

  /** The hold: every effect and the music stopped where they are (their places kept for release). */
  const hold = () => {
    if (held) return;
    held = true;
    if (!ctx) return;
    for (const b of bufs.values()) {
      if (!b.src) continue;
      const p = position(b);
      b.wait = p === null ? null : { offset: p, loop: b.src.loop };
      stop(b);
    }
    if (tune.src) { tune.wait = Math.min(tune.from + ctx.currentTime - tune.at, tune.buffer.duration); tuneStop(); }
    if (tune.want && tune.want.at !== null) tune.want = { offset: wantedPlace(tune.want), at: null };
  };
  /** The hold's end: everything that played (or was asked to during the hold) goes on from its place. */
  const release = () => {
    if (!held) return;
    held = false;
    if (!ctx) return;
    for (const b of bufs.values()) {
      if (!b.wait) continue;
      const w = b.wait, buffer = b.pcm ? decoded(b.pcm) : null;
      b.wait = null;
      if (buffer) startSource(b, buffer, w.offset, w.loop);
    }
    if (tune.wait !== null) { const at = tune.wait; tune.wait = null; tuneStart(at); }
    if (tune.want && tune.want.at === null) tune.want.at = ctx.currentTime;
  };

  const handlers = {
    data: (msg) => { const b = get(msg.id); b.fmt = msg.fmt; b.pcm = { bytes: msg.bytes, fmt: msg.fmt, buffer: null }; },
    alias: (msg) => { const of = bufs.get(msg.of); if (!of || !of.pcm) return; const b = get(msg.id); b.fmt = of.fmt; b.pcm = of.pcm; },
    play: (msg) => {
      const b = get(msg.id);
      if (!b.pcm) return;
      ensure();
      const buffer = decoded(b.pcm);
      if (!buffer) return;
      stop(b);
      if (!b.gain) {
        b.gain = ctx.createGain();
        const split = ctx.createChannelSplitter(2), merge = ctx.createChannelMerger(2);
        b.panL = ctx.createGain(); b.panR = ctx.createGain();
        b.gain.connect(split);
        split.connect(b.panL, 0); split.connect(b.panR, b.fmt.channels > 1 ? 1 : 0);
        b.panL.connect(merge, 0, 0); b.panR.connect(merge, 0, 1);
        merge.connect(effectsTap);
      }
      applyPan(b);
      b.gain.gain.value = dbGain(b.volume);
      const frame = b.fmt.channels * (b.fmt.bits >> 3);
      const offset = ((msg.offset || 0) / frame) / b.fmt.rate;
      b.wait = null;
      if (held) b.wait = { offset, loop: !!msg.loop };
      else startSource(b, buffer, offset, !!msg.loop);
    },
    stop: (msg) => { const b = get(msg.id); stop(b); b.wait = null; },
    volume: (msg) => { const b = get(msg.id); b.volume = msg.v; if (b.gain) b.gain.gain.value = dbGain(b.volume); },
    pan: (msg) => { const b = get(msg.id); b.pan = msg.v; applyPan(b); },
    frequency: (msg) => {
      const b = get(msg.id);
      b.hz = msg.hz;
      if (b.src && b.fmt) {
        // the place so far at the old rate, the rest at the new one
        const p = position(b);
        b.from = p === null ? b.src.buffer.duration : p; b.at = ctx.currentTime; b.rate = msg.hz / b.fmt.rate;
        b.src.playbackRate.value = b.rate;
      }
    },
    free: (msg) => { const b = bufs.get(msg.id); if (b) { stop(b); b.wait = null; bufs.delete(msg.id); } },
    'music-open': (msg) => {
      ensure();
      tuneStop();
      tune.buffer = null;
      tune.name = msg.name;
      tune.wait = null;
      const job = tune.decoding = ctx.decodeAudioData(msg.bytes.buffer).then((buf) => {
        if (tune.decoding !== job) return;
        tune.buffer = buf;
        tune.decoding = null;
        const want = tune.want;
        tune.want = null;
        if (want) { const at = wantedPlace(want); if (held) tune.wait = at; else tuneStart(at); }
      }).catch((e) => console.warn('music', msg.name, e));
    },
    'music-run': (msg) => {
      ensure();
      tune.wait = null;
      if (!tune.buffer) tune.want = { offset: msg.offset, at: held ? null : ctx.currentTime };
      else if (held) tune.wait = msg.offset;
      else tuneStart(msg.offset);
    },
    'music-pause': () => { tune.want = null; tune.wait = null; tuneStop(); },
    'music-stop': () => { tune.want = null; tune.wait = null; tuneStop(); },
    'music-volume': (msg) => { tune.volume = msg.v; if (tune.gain) tune.gain.gain.value = dbGain(msg.v); },
  };
  const level = new Float32Array(2048);
  /** The end of a race: every sound and the music stopped, every buffer and node let go. */
  const reset = () => {
    for (const b of bufs.values()) {
      stop(b);
      b.wait = null;
      for (const n of [b.gain, b.panL, b.panR]) if (n) n.disconnect();
      b.gain = b.panL = b.panR = null;
      if (b.pcm) { b.pcm.bytes = null; b.pcm.buffer = null; b.pcm = null; }
    }
    bufs.clear();
    decodedCount = 0;
    tuneStop();
    if (tune.gain) { tune.gain.disconnect(); tune.gain = null; }
    tune.buffer = null; tune.decoding = null; tune.want = null; tune.wait = null; tune.name = ''; tune.volume = 0;
  };
  return {
    handle: (list) => { for (const msg of list) { const h = handlers[msg.t]; if (h) h(msg); } },
    reset,
    /** The hold ends (and a context the browser holds is started). */
    resume: () => { ensure(); if (ctx.state === 'suspended') ctx.resume().catch(() => {}); release(); },
    /** A hold: silence, every sound's place kept (see the header: the context is not suspended). */
    suspend: hold,
    /**
     * For checks: what sounds now, and the loudness (RMS of the last 2048 samples) of the output (rms), of the music
     * alone (musicRms) and of the effects alone, the engine among them (effectsRms).
     */
    state: () => {
      const rmsOf = (node) => {
        if (!node) return 0;
        let sum = 0;
        node.getFloatTimeDomainData(level);
        for (const v of level) sum += v * v;
        return Math.sqrt(sum / level.length);
      };
      return { context: ctx ? ctx.state : 'none', held, effects: [...bufs.values()].filter((b) => b.src).length, buffers: bufs.size, decoded: [...bufs.values()].filter((b) => b.pcm && b.pcm.buffer).length,
        // the track's place in seconds; through a hold (a focus pause) the place it goes on from, which stands still as
        // the game's sound clock does then (worker.js soundUs, dshow.js)
        decodedTotal: decodedCount, music: { name: tune.name, playing: !!tune.src, loaded: !!tune.buffer, volume: tune.volume,
          position: tune.src ? +(tune.from + ctx.currentTime - tune.at).toFixed(3) : held && tune.wait !== null ? +tune.wait.toFixed(3) : null },
        rms: rmsOf(analyser), musicRms: rmsOf(musicTap), effectsRms: rmsOf(effectsTap) };
    },
  };
}
