// node --test tests/audio-sink.test.mjs
// The page's sound sink (source/web/audio.js) through a hold, on a stand-in Web Audio whose clock the test moves: a hold
// stops every effect and the music where they are and never suspends the AudioContext (after 2.2.0, W2 in
// docs/functional-parity.md: Playwright's Linux WebKit blocked the page in AudioContext.resume() for about as long as the
// context had run, 11-18 s after the cogwheel and at a page's next race); resume() goes on from the kept places, a looped
// effect wrapped, a one-shot that had ended not again, a frequency change counted at both rates, plays and music runs
// asked for during a hold started at its end, a context the browser holds (before the first gesture) started.
import test from 'node:test';
import assert from 'node:assert/strict';

class Param { constructor(v = 1) { this.value = v; } }
class Node { connect() {} disconnect() {} }
class FakeContext {
  constructor() { this.currentTime = 0; this.state = 'suspended'; this.sampleRate = 44100; this.calls = []; this.sources = []; FakeContext.last = this; }
  resume() { this.calls.push('resume'); this.state = 'running'; return Promise.resolve(); }
  suspend() { this.calls.push('suspend'); this.state = 'suspended'; return Promise.resolve(); }
  createGain() { const n = new Node(); n.gain = new Param(1); return n; }
  createAnalyser() { const n = new Node(); n.fftSize = 2048; n.getFloatTimeDomainData = (a) => a.fill(0); return n; }
  createChannelSplitter() { return new Node(); }
  createChannelMerger() { return new Node(); }
  createBuffer(channels, frames, rate) { const data = Array.from({ length: channels }, () => new Float32Array(frames)); return { duration: frames / rate, getChannelData: (c) => data[c] }; }
  createBufferSource() {
    const ctx = this, s = new Node();
    Object.assign(s, { buffer: null, loop: false, playbackRate: new Param(1), started: null, stopped: false, onended: null,
      start(when, offset) { this.started = { at: ctx.currentTime, offset }; }, stop() { this.stopped = true; } });
    this.sources.push(s);
    return s;
  }
  decodeAudioData() { return Promise.resolve(this.createBuffer(2, 44100 * 60, 44100)); }   // a 60 s track
}
globalThis.window = { AudioContext: FakeContext };
const { createAudioSink } = await import('../source/web/audio.js');

const FMT = { channels: 1, rate: 22050, bits: 16 };
const pcm = (seconds) => new Uint8Array(Math.round(FMT.rate * seconds) * 2);
const live = (ctx) => ctx.sources.filter((s) => s.started && !s.stopped);
const near = (a, b, what) => assert.ok(Math.abs(a - b) < 1e-6, `${what}: ${a} is not ${b}`);
const settle = () => new Promise((r) => setImmediate(r));

test('a hold keeps every place and never suspends the AudioContext', async () => {
  const sink = createAudioSink();
  sink.resume();
  const ctx = FakeContext.last;
  assert.equal(ctx.state, 'running', 'a context the browser holds is started');
  sink.handle([
    { t: 'data', id: 1, bytes: pcm(2), fmt: FMT }, { t: 'play', id: 1, loop: true, offset: 0 },          // the engine: a 2 s loop
    { t: 'data', id: 2, bytes: pcm(1), fmt: FMT }, { t: 'play', id: 2, loop: false, offset: 0 },         // a 1 s one-shot
    { t: 'data', id: 3, bytes: pcm(4), fmt: FMT }, { t: 'play', id: 3, loop: false, offset: 22050 },     // 4 s, from 0.5 s (bytes)
    { t: 'music-open', name: 'rclemu01.dat', bytes: new Uint8Array(8) }, { t: 'music-run', offset: 10 },
  ]);
  await settle();
  assert.equal(sink.state().music.playing, true);
  ctx.currentTime = 1.5;
  sink.handle([{ t: 'frequency', id: 1, hz: 44100 }]);                       // the engine twice as fast from 1.5 s on
  ctx.currentTime = 2.5;                                                      // 1.5 + 2 x 1 = 3.5 s into a 2 s loop: 1.5
  sink.suspend();
  assert.equal(live(ctx).length, 0, 'everything stopped');
  assert.equal(sink.state().held, true);
  assert.equal(sink.state().music.playing, false);
  near(sink.state().music.position, 12.5, 'the music place in a hold');
  ctx.currentTime = 30;                                                       // a long hold: places stand still
  sink.handle([{ t: 'play', id: 2, loop: false, offset: 0 }, { t: 'volume', id: 1, v: -500 }]); // asked for during the hold
  assert.equal(live(ctx).length, 0, 'a play during a hold waits');
  near(sink.state().music.position, 12.5, 'the music place after 27.5 s of hold');
  sink.resume();
  assert.deepEqual(ctx.calls, ['resume'], 'resume() once (the browser\'s hold), never suspend()');
  const started = live(ctx);
  const by = (len) => started.find((s) => Math.abs(s.buffer.duration - len) < 1e-6);
  near(by(2).started.offset, 1.5, 'the looped engine wrapped, both rates counted');
  assert.equal(by(2).playbackRate.value, 2);
  assert.equal(by(2).loop, true);
  near(by(1).started.offset, 0, 'the one-shot asked for during the hold, from its start');
  near(by(4).started.offset, 3, 'the 4 s one-shot from 0.5 + 2.5 s');
  near(by(60).started.offset, 12.5, 'the music from its kept place');
  assert.equal(sink.state().held, false);
  ctx.currentTime = 31;
  near(sink.state().music.position, 13.5, 'the music goes on after the hold');
});

test('a one-shot that ended before the hold stays ended; a track still decoding keeps its place', async () => {
  const sink = createAudioSink();
  sink.resume();
  const ctx = FakeContext.last;
  sink.handle([{ t: 'data', id: 7, bytes: pcm(0.5), fmt: FMT }, { t: 'play', id: 7, loop: false, offset: 0 },
    { t: 'music-open', name: 'rclemu02.dat', bytes: new Uint8Array(8) }, { t: 'music-run', offset: 4 }]);
  ctx.currentTime = 1;                     // the 0.5 s sound is over; the track asked for at 0 s is still being decoded
  sink.suspend();
  await settle();                          // decoded during the hold: it waits, at 4 + 1 s
  assert.equal(live(ctx).length, 0);
  near(sink.state().music.position, 5, 'the decoded track waits at its place');
  ctx.currentTime = 9;
  sink.resume();
  const now = live(ctx);
  assert.equal(now.length, 1, 'only the music: the ended one-shot does not play again');
  near(now[0].started.offset, 5, 'the track from 4 s + the 1 s before the hold');
  assert.deepEqual(ctx.calls, ['resume']);
});

test('between races: reset and a hold, then the next race, without suspending the context', () => {
  const sink = createAudioSink();
  sink.resume();
  const ctx = FakeContext.last;
  sink.handle([{ t: 'data', id: 1, bytes: pcm(2), fmt: FMT }, { t: 'play', id: 1, loop: true, offset: 0 }]);
  ctx.currentTime = 120;
  sink.reset(); sink.suspend();            // race-runner.js finish()
  ctx.currentTime = 200;
  sink.reset(); sink.resume();             // the next start()
  assert.equal(live(ctx).length, 0, 'nothing of the race before plays');
  assert.deepEqual(ctx.calls, ['resume']);
  assert.equal(sink.state().held, false);
});
