// What a PNG screenshot shows (8-bit RGB/RGBA, as Chromium, Firefox and WebKit write them through Playwright), for
// checks that must tell a picture from a blank canvas: the distinct colours in a grid of every 8th pixel, and the share
// of that grid that is not black. A race (W1 in docs/functional-parity.md) has hundreds of colours and most of it lit;
// a black canvas with only the cogwheel button over it has a handful and well under 1 % lit.
import { inflateSync } from 'node:zlib';

export function pngPicture(png) {
  let offset = 8, width = 0, height = 0, channels = 0;
  const parts = [];
  while (offset < png.length) {
    const length = png.readUInt32BE(offset), type = png.toString('latin1', offset + 4, offset + 8), data = png.subarray(offset + 8, offset + 8 + length);
    if (type === 'IHDR') {
      width = data.readUInt32BE(0); height = data.readUInt32BE(4); channels = { 2: 3, 6: 4 }[data[9]];
      if (data[8] !== 8 || !channels || data[12]) throw new Error('not an 8-bit RGB/RGBA PNG without interlace');
    } else if (type === 'IDAT') parts.push(data);
    offset += 12 + length;
  }
  const raw = inflateSync(Buffer.concat(parts)), stride = width * channels, rows = [];
  let previous = Buffer.alloc(stride);
  for (let y = 0; y < height; y++) {
    const filter = raw[y * (stride + 1)], line = Buffer.from(raw.subarray(y * (stride + 1) + 1, (y + 1) * (stride + 1)));
    for (let x = 0; x < stride; x++) {
      const a = x >= channels ? line[x - channels] : 0, b = previous[x], c = x >= channels ? previous[x - channels] : 0;
      const p = a + b - c, pa = Math.abs(p - a), pb = Math.abs(p - b), pc = Math.abs(p - c);
      line[x] = (line[x] + [0, a, b, (a + b) >> 1, pa <= pb && pa <= pc ? a : pb <= pc ? b : c][filter]) & 255;
    }
    rows.push(line); previous = line;
  }
  const seen = new Set();
  let lit = 0, all = 0;
  for (let y = 0; y < height; y += 8) for (let x = 0; x < width; x += 8) {
    const r = rows[y], i = x * channels;
    seen.add((r[i] << 16) | (r[i + 1] << 8) | r[i + 2]);
    all++;
    if (r[i] + r[i + 1] + r[i + 2] > 24) lit++;
  }
  return { width, height, colours: seen.size, lit: +(lit / all).toFixed(4) };
}
