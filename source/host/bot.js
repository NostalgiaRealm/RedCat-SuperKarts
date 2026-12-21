// A test driver for checks, not original behaviour (?bot=keys on the menu page; tools/check-representative.mjs): each
// pass it decides which arrow keys a driver would hold, from the race's own state, and the game worker posts them to
// the page ({ t: 'bot', keys }), where a check presses them with real key events, so they reach the race through the
// page's keyboard path as a player's keys do. It never presses anything itself.
// The Node checks' bot (tools/checks/race-handoff-drive.mjs, full-race-gaps.mjs 'full-race-bot'): steer toward route
// chunk sector + 4, and when it has hardly moved for 60 passes reverse, then aim beside the route, longer and further
// each time it is stuck at the same place. Its speeds here are faster than the Node checks' 140/70 km/h (sharp turn
// above 0.5 rad): 200/100 above 0.7 rad, race-handoff-drive.mjs --fast 200 --turn 100 --sharp 0.7 (2026-12-21, Nederland,
// normal: 366 s against 502 s, 21 stucks). The others keep within seconds of the player whatever its pace, so on normal
// it finishes 2nd to 5th; on easy first.
// Guest addresses (tools/checks/full-race-gaps-lib.mjs): phase u32[0x53b9c0] (0 racing, 8 arrested), km/h i32[0x53be34],
// player index i32[0x53be28], racer table u32[0x67ee20] stride 0xd0 (+0x0c render object, +0x1c sector), render objects
// u32[0x6a5c38] stride 0xa9 (matrix at +0x10), route: chunk -> waypoint i32[u32[0x68021c] + chunk*4], max chunk
// i32[0x680b2c], waypoint record u32[0x680b28] + wp*0x984 (+0x24 x,y,z; +0x48/+0x50 direction).

export const BOT_KEYS = { up: 0x26, down: 0x28, left: 0x25, right: 0x27 };

export class TestBot {
  constructor(m) {
    this.m = m;
    this.hist = []; this.reverse = 0; this.offset = 0; this.offTicks = 0; this.side = 1; this.stuckAt = new Map(); this.stucks = 0;
  }

  /** The keys to hold now (names of BOT_KEYS), or [] outside racing. */
  keys() {
    const { m } = this;
    const i32 = (a) => m.view.getInt32(a, true), u32 = (a) => m.view.getUint32(a, true), f32 = (a) => m.view.getFloat32(a, true);
    const phase = u32(0x53b9c0);
    if (phase !== 0 && phase !== 8) return [];
    const racers = u32(0x67ee20), objs = u32(0x6a5c38), N = i32(0x680b2c);
    if (!racers || !objs || N <= 0) return [];
    const racer = racers + i32(0x53be28) * 0xd0;
    const obj = objs + i32(racer + 0xc) * 0xa9 + 0x10;
    const x = f32(obj + 48), z = f32(obj + 56), fx = f32(obj + 32), fz = f32(obj + 40);
    const sector = i32(racer + 0x1c);
    const c = ((sector + 4) % N + N) % N;
    const wp = i32(u32(0x68021c) + c * 4);
    const w = u32(0x680b28) + wp * 0x984;
    let tx = f32(w + 0x24), tz = f32(w + 0x2c);
    if (this.offTicks > 0) { this.offTicks--; tx += -f32(w + 0x50) * this.offset; tz += f32(w + 0x48) * this.offset; }
    const dx = tx - x, dz = tz - z;
    const ang = Math.atan2(fx * dz - fz * dx, fx * dx + fz * dz);       // > 0: the target is to the left
    const h = this.hist;
    h.push([x, z]);
    if (h.length > 60) h.shift();
    const moved = h.length === 60 ? Math.hypot(h[59][0] - h[0][0], h[59][1] - h[0][1]) : 999;
    if (this.reverse === 0 && moved < 15) {
      const k = (this.stuckAt.get(sector) || 0) + 1;
      this.stuckAt.set(sector, k);
      this.stucks++; this.hist = []; this.side = -this.side;
      this.reverse = 45 + 15 * Math.min(k, 8);
      this.offset = (45 + 20 * Math.min(k, 6)) * this.side;
      this.offTicks = 0;
    }
    if (this.reverse > 0) {
      this.reverse--;
      if (this.reverse === 0) this.offTicks = 160;
      return ['down', ang > 0 ? 'right' : 'left'];
    }
    const keys = [];
    const kmh = i32(0x53be34), want = Math.abs(ang) > 0.7 ? 100 : 200;
    if (kmh < want) keys.push('up');
    else if (kmh > want + 40) keys.push('down');
    if (ang > 0.05) keys.push('left');
    else if (ang < -0.05) keys.push('right');
    return keys;
  }
}
