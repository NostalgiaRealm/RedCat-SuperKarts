// Optional artwork preparation. The browser and Electron use the checked-in crops.
// Uses ImageMagick 7 for the circuit illustrations and FFmpeg for the original intro.
import { execFileSync } from 'node:child_process';
import { fileURLToPath } from 'node:url';

const root = fileURLToPath(new URL('../', import.meta.url));
const karts = [
  {
    circuit: 'e00', name: 'redcat',
    silhouette: `M 286,51 Q 292,46 309,69 L 322,67 Q 321,45 329,46 Q 341,44 360,81
      L 368,98 Q 382,99 391,129 L 394,151 Q 398,155 402,176 L 411,179
      Q 428,167 446,176 Q 468,187 459,207 Q 457,226 436,236 L 443,240
      Q 447,224 463,222 Q 489,218 515,226 Q 540,229 536,259 Q 537,290 520,303
      Q 511,312 470,299 L 445,296 L 407,309 L 391,315 Q 421,320 417,362
      Q 415,398 397,416 Q 381,433 349,417 Q 308,406 314,358 L 283,371
      L 273,377 Q 281,382 277,396 Q 276,411 261,403 Q 244,399 250,380
      L 236,371 L 225,367 Q 229,382 216,383 Q 202,381 201,364 L 201,357
      Q 177,342 189,305 Q 204,272 237,282 L 259,289 L 289,261
      Q 277,240 290,236 L 309,236 L 303,215 Q 287,205 274,187
      Q 262,173 276,169 Q 291,162 302,173 L 314,159
      Q 290,155 287,144 Q 282,140 287,128 Q 283,112 291,94 L 295,82
      L 286,83 L 300,72 Z M 373,137 L 368,147 L 379,158 L 377,142 Z`,
  },
  {
    circuit: 'e01', name: 'brutus',
    silhouette: `M 357.5,98.5 Q 358.7,93.9 362.8,92.4 Q 369.1,89.9 372.4,94.6
      L 371.8,97.6 Q 376.5,92 379.3,92.8 Q 387,91.6 387,102.7
      L 380,101 L 384,112 Q 397,119 391,133 Q 396,137 389,148
      Q 397,146 405,151 Q 409,157 397,162 L 390,164 L 389,170
      Q 400,160 409,163 L 420,176 L 422,192 L 479,199 L 492,195
      Q 512,184 538,187 Q 568,187 578,214 Q 591,242 574,267
      Q 557,290 530,287 Q 488,288 478,261 L 458,260 L 434,270
      Q 431,290 403,302 Q 406,334 387,358 Q 369,381 329,374
      L 302,371 Q 284,368 273,359 Q 254,380 209,374
      Q 171,370 163,341 Q 152,308 177,287 Q 192,272 218,275
      L 214,263 L 213,248 L 205,237 L 201,240 L 198,225
      L 208,215 L 220,214 L 223,202 L 247,195 L 274,191
      L 278,151 Q 278,133 288,130 L 307.1,127.6 Q 309.8,118.6 316.8,112.3
      Q 318.4,110.5 319.2,105.5 Q 313.2,106.8 305.7,105.5 Q 299.8,105.2 296,102.1
      Q 293.9,100 296.5,98 Q 305,94.7 318.5,94.9 Q 325.6,94.6 325.8,98
      Q 326.3,102 322.9,104 L 321.9,109.8 Q 327.3,106.5 335,106 L 341.6,104.6
      Q 346.2,99.1 351,98 Q 353.3,97.5 357.5,98.5 Z`,
  },
];

// The loading illustration merges Brutus's far ear and crown with its blue race HUD.
// Use those parts from his close-up at 1:24 in the retail intro, behind the kart pose.
const crown = `M 106,42 Q 114,38 134,40 L 144,41 L 145,24 Q 144,20 147,16
  Q 151,12 158,13 Q 177,14 197,20 Q 204,22 201,26 Q 199,30 194,30 L 164,28
  L 152,29 L 152,43 Q 163,45 169,47 L 166,59 L 125,65 L 106,64 Z`;
for (const { circuit, name, silhouette } of karts) {
  const layers = [
    `public/assets/textures/${circuit}_a_hi.tga.png`,
    '(', '-size', '640x480', 'xc:black', '-fill', 'white', '-draw', `path '${silhouette}'`, ')',
    '-alpha', 'off', '-compose', 'CopyOpacity', '-composite',
  ];
  let frame;
  if (name === 'brutus') {
    frame = execFileSync('ffmpeg', [
      '-v', 'error', '-ss', '84', '-i', 'public/assets/media/intro.mp4',
      '-frames:v', '1', '-f', 'image2pipe', '-c:v', 'png', 'pipe:1',
    ], { cwd: root });
    layers.push(
      '(', 'png:-', '-alpha', 'set', '(', '-size', '320x240', 'xc:none',
      '-fill', 'white', '-draw', `path '${crown}'`, ')', '-compose', 'DstIn', '-composite',
      '-filter', 'Lanczos', '-resize', '157x147!', ')',
      '-geometry', '+268+73', '-compose', 'DstOver', '-composite',
    );
  }
  execFileSync('magick', [
    ...layers, '-trim', '+repage',
    '-strip', '-quality', '94', `source/chooser-art/${name}.webp`,
  ], { cwd: root, input: frame });
}
