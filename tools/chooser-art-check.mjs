import assert from 'node:assert/strict';

// Sample the image actually painted for Deutsch, aligned to the unchanged left wheel
// and tire baseline of the original 640 × 480 e01_a_hi.tga illustration.
export async function checkBrutusEars(kart) {
  const samples = await kart.evaluate(async element => {
    const background = getComputedStyle(element).backgroundImage;
    const url = /^url\(["']?([^"')]+)["']?\)$/.exec(background);
    if (!url) throw new Error('No Brutus kart artwork on the German button: ' + background);
    const image = new Image();
    image.src = url[1];
    await image.decode();
    const canvas = document.createElement('canvas');
    canvas.width = 640;
    canvas.height = 480;
    const ctx = canvas.getContext('2d', { willReadFrequently: true });
    ctx.drawImage(image, 159, 377 - image.naturalHeight);
    const landmarks = [
      ['near ear', 309, 98, true], ['near ear stem', 321, 107, true], ['scalp', 328, 110, true],
      ['far ear', 344, 85, true], ['far ear tip', 363, 87, true], ['far ear stem', 341, 94, true],
      ['above near ear', 303, 90, false], ['below near ear', 303, 110, false],
      ['above far ear', 351, 76, false], ['below far ear', 353, 94, false],
    ];
    return landmarks.map(([name, x, y, opaque]) => {
      const { data } = ctx.getImageData(x - 1, y - 1, 3, 3);
      const alpha = data.filter((_, index) => index % 4 === 3);
      return { name, x, y, opaque, minAlpha: Math.min(...alpha), maxAlpha: Math.max(...alpha) };
    });
  });
  const failures = samples.filter(s => s.opaque ? s.minAlpha < 235 : s.maxAlpha > 20);
  assert.deepEqual(failures, [], 'Brutus head silhouette: ' + JSON.stringify(failures));
  return samples;
}
