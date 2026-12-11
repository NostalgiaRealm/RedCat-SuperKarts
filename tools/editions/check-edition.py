#!/usr/bin/env python3
"""Check an edition's menu assets (tools/editions/build-edition.mjs): every path the menu can load is there (in the
edition's folder, or in assets/ when shared.json names it), pictures decode, sound and movies decode (ffprobe, ffmpeg),
and the help topics hold together.

The paths the menu can load: tools/build-assets.mjs's choice (config.json's menu voices and loading pictures through
manifest.json, menu/, ui/, help/, media/*.mp4, the two fonts), every picture and movie the configs name ((IMAGEBASE)
*.bmp, *.mpg: shellang.ini's table, shellimg.dat, brief.dat ...), every picture the forms name, every literal
assets/... path in source/ and touch/, and the help topics' pictures and sound.

  python3 tools/editions/check-edition.py --assets public/assets-de [--fallback public/assets] [--lang german]
      [--forms FILE] [--report FILE]
Exit code 1 when a path is missing or a file does not decode.
"""
import argparse, json, re, subprocess, sys
from pathlib import Path
from PIL import Image

ROOT = Path(__file__).resolve().parents[2]
p = argparse.ArgumentParser(description=__doc__)
p.add_argument('--assets', type=Path, required=True)
p.add_argument('--fallback', type=Path, default=ROOT / 'public' / 'assets')
p.add_argument('--lang', default='german')
p.add_argument('--forms', type=Path)
p.add_argument('--report', type=Path)
a = p.parse_args()
A, F = a.assets.resolve(), a.fallback.resolve()
own = A == F
shared = set()
if not own and (A / 'shared.json').is_file():
    j = json.loads((A / 'shared.json').read_text())
    shared = set(j['paths'] if isinstance(j, dict) else j)
prefix = 'assets/' if own else A.name + '/'

def where(rel):
    if (A / rel).is_file(): return A / rel
    if rel in shared and (F / rel).is_file(): return F / rel
    return None

config = json.loads(where('config.json').read_text())
manifest = json.loads(where('manifest.json').read_text())
forms_path = a.forms or where('ui/forms.json')
forms = json.loads(forms_path.read_text()) if forms_path else {}
refs = {}   # rel -> why
def need(rel, why): refs.setdefault(rel, why)

# tools/build-assets.mjs's choice
for rel in ['config.json', 'manifest.json', 'fonts/comic.ttf', 'fonts/comicbd.ttf', 'menu/manifest.json', 'ui/forms.json', 'help/topics.json']:
    need(rel, 'build-assets')
for name, spec in manifest.get('movies', {}).items(): need(spec['file'], 'manifest movies')
samples = set((config.get('ini/soundset.dat', {}).get('generic_samples') or {}).values())
for f in ['rc_snd.dat', 'wk_snd.dat', 'br_snd.dat', 'mx_snd.dat']: samples |= set((config.get('ini/' + f, {}).get('sample_set') or {}).values())
silent = []
for s in sorted(x for x in samples if x):
    e = manifest['audio'].get(s.lower())
    if e: need(e['file'], 'menu voice ' + s)
    else: silent.append(s)
for c in range(6):
    for ch in 'abcd': need(manifest['images'][f'e0{c}_{ch}_hi.tga']['file'], 'loading screen')
for k in range(1, 8): need(manifest['images'][f'image_0{k}.tga']['file'], 'loading screen')
for name, spec in json.loads(where('menu/manifest.json').read_text()).items(): need(spec['file'], 'menu/manifest.json')

# pictures and movies the configs name
for key, sections in config.items():
    for section, entries in sections.items():
        for k, v in entries.items():
            for m in re.finditer(r'([\w ]+)\.(bmp|mpg)\b', v, re.I):
                stem = m.group(1).strip() if '(IMAGEBASE)' in v or m.group(2).lower() == 'mpg' else None
                if stem is None: continue
                stem = re.sub(r'^.*\(IMAGEBASE\)', '', v[:m.end(1)]).strip() if '(IMAGEBASE)' in v[:m.end(1)] else stem
                stem = stem.split(',')[-1].strip()
                rel = ('menu/' + stem.lower() + '.png') if m.group(2).lower() == 'bmp' else ('media/' + stem.lower() + '.mp4')
                need(rel, f'{key} [{section}] {k}')
# pictures the forms name
def walk(form, node):
    for k, v in node['properties'].items():
        # a design-time path (TFRAME1's LinkedDIB.Filename d:\temp\toolbar.bmp) is no file of the game
        if isinstance(v, str) and re.search(r'\.bmp$', v, re.I) and not re.match(r'^[a-z]:\\', v, re.I):
            need('menu/' + v.replace('(IMAGEBASE)', '').lower()[:-4] + '.png', f'forms {form}.{node["name"]}.{k}')
    for c in node['children']: walk(form, c)
for form, node in forms.items(): walk(form, node)
# literal paths in the page's code
for f in [ROOT / 'source' / 'index.html', ROOT / 'source' / 'style.css', ROOT / 'source' / 'main.js', *sorted((ROOT / 'source' / 'menu').glob('*.js'))]:
    for m in re.finditer(r"assets/([\w./ -]+\.(?:png|mp4|json|ttf|svg|ico|wav))", f.read_text()):
        need(m.group(1), 'literal in ' + f.name)
# help
topics = json.loads(where('help/topics.json').read_text())
help_problems = []
for name, spec in topics['images'].items():
    if not spec['file'].startswith(prefix + 'help/'): help_problems.append(f'image {name} at {spec["file"]}, not below {prefix}help/')
    need(spec['file'][len(prefix):] if spec['file'].startswith(prefix) else spec['file'], 'help image')
for b in topics['baggage']: need(b['file'][len(prefix):] if b['file'].startswith(prefix) else b['file'], 'help baggage')
ids = {t['id'] for t in topics['topics']}
for t in topics['topics']:
    for l in t['links']:
        if l['target'] not in ids: help_problems.append(f'{t["id"]}: link to unknown {l["target"]}')
    for src in re.findall(r'<img src="([^"]+)"', t['html']):
        if not src.startswith(prefix + 'help/images/'): help_problems.append(f'{t["id"]}: picture {src}')
        elif not where(src[len(prefix):]): help_problems.append(f'{t["id"]}: picture {src} missing')
if topics['startTopic'] not in ids: help_problems.append('start topic missing')
for ctx, tid in topics['contextMap'].items():
    if tid not in ids: help_problems.append(f'context {ctx} -> {tid} missing')

missing = {rel: why for rel, why in sorted(refs.items()) if not where(rel)}
# decode
bad = []
def probe(path):
    r = subprocess.run(['ffprobe', '-v', 'error', '-show_entries', 'format=duration:stream=codec_type,codec_name', '-of', 'json', str(path)], capture_output=True, text=True)
    if r.returncode: return None, r.stderr.strip()
    d = json.loads(r.stdout)
    dec = subprocess.run(['ffmpeg', '-v', 'error', '-i', str(path), '-f', 'null', '-'], capture_output=True, text=True)
    if dec.returncode or dec.stderr.strip(): return None, 'decode: ' + dec.stderr.strip()[:200]
    return d, None
checked = {'png': 0, 'audio': 0, 'video': 0, 'json': 0, 'other': 0}
files = sorted({rel for rel in refs if where(rel)} | {str(x.relative_to(A)) for x in A.rglob('*') if x.is_file()})
for rel in files:
    path = where(rel)
    ext = rel.rsplit('.', 1)[-1].lower()
    try:
        if ext == 'png':
            with Image.open(path) as im: im.verify()
            with Image.open(path) as im: im.load()
            checked['png'] += 1
        elif ext in ('wav', 'mp3'):
            d, err = probe(path)
            if err or not any(s['codec_type'] == 'audio' for s in d['streams']) or float(d['format'].get('duration', 0)) <= 0: bad.append((rel, err or 'no audio'))
            checked['audio'] += 1
        elif ext == 'mp4':
            d, err = probe(path)
            if err or not any(s['codec_type'] == 'video' for s in d['streams']) or float(d['format']['duration']) <= 0: bad.append((rel, err or 'no video'))
            checked['video'] += 1
        elif ext == 'json':
            json.loads(path.read_text(encoding='utf8')); checked['json'] += 1
        else: checked['other'] += 1
    except Exception as e: bad.append((rel, str(e)))

lang = config['ini/shellang.ini']
report = {'assets': str(A), 'references': len(refs), 'missing': missing, 'undecodable': bad, 'checked': checked,
          'silentSamples': silent, 'help': {'topics': len(topics['topics']), 'images': len(topics['images']), 'problems': help_problems},
          'language': {'selected': lang.get('language', {}).get('language'), 'table': a.lang, 'entries': len(lang.get(a.lang, {})),
                       'images': len(lang.get(a.lang + '_images', {}))},
          'fromFallback': sorted(rel for rel in refs if where(rel) and not (A / rel).is_file())}
if a.report: a.report.write_text(json.dumps(report, indent=1, ensure_ascii=False) + '\n')
print(f'{len(refs)} paths the menu can load: {len(missing)} missing; {len(report["fromFallback"])} from {F.name}/ (shared.json)')
for rel, why in missing.items(): print(f'  missing {rel}  ({why})')
print(f'decoded: {checked}; {len(bad)} failed' + ''.join(f'\n  {r}: {e}' for r, e in bad))
print(f'help: {len(topics["topics"])} topics, {len(topics["images"])} pictures, {len(help_problems)} problems' + ''.join('\n  ' + x for x in help_problems))
print(f'shellang.ini language={report["language"]["selected"]}; [{a.lang}] {report["language"]["entries"]} texts, [{a.lang}_images] {report["language"]["images"]} pictures')
if silent: print('silent (named, in neither installation nor CD): ' + ' '.join(silent))
sys.exit(1 if missing or bad or help_problems else 0)
