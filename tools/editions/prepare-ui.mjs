// Copied from the JavaScript reconstruction (../RedCat Superkarts/tools/prepare-ui.mjs, javascript-port 0d729a7c) for
// tools/editions/build-edition.mjs. Changed: the caption handlers' addresses and the menu program's SHA-256 come from the
// menu program given (argument 3) instead of being the Dutch rcskmenu.dat's written in: each handler is found by its
// name in the Delphi published-method tables (a record: size word, code address, name as a short string). The German
// rcskmenu.dat has the same eleven handlers at other addresses; their code is the same apart from an assertion's
// source line number (checked with objdump, 2026-12-11). With the Dutch program this writes what the JS port's did.
//   node tools/editions/prepare-ui.mjs <menu-resources dir> <ui output dir> <rcskmenu.dat> [number of forms, 20]
import {mkdir,readFile,writeFile,readdir} from 'node:fs/promises';
import {createHash} from 'node:crypto';
import path from 'node:path';
const input=process.argv[2];
const output=process.argv[3];
const program=await readFile(process.argv[4]);
const names=(await readdir(input)).filter(name=>name.endsWith('.json')).sort();
const forms={};
for(const filename of names){
  const form=JSON.parse(await readFile(path.join(input,filename),'utf8'));
  if(form.source?.bytes!==form.source?.parsedBytes)throw new Error(`Incomplete native form: ${filename}`);
  forms[filename.replace(/\.json$/,'')]=form;
}
const expected=Number(process.argv[5]||20);   // the Dutch rcskmenu.dat has 20 forms, the German one 21
if(Object.keys(forms).length!==expected)throw new Error(`Expected all ${expected} shipped DFM form resources`);
const address=name=>{
  const key=Buffer.concat([Buffer.from([name.length]),Buffer.from(name,'latin1')]);
  const found=[];
  for(let at=program.indexOf(key);at>=0;at=program.indexOf(key,at+1))
    if(at>=6&&program.readUInt16LE(at-6)===6+1+name.length)found.push('0x'+program.readUInt32LE(at-4).toString(16));
  if(found.length!==1)throw new Error(`Published method ${name}: ${found.length} method-table records`);
  return found[0];
};
const layouts={
  schema:1,
  source:'rcskmenu.dat SHA256'+createHash('sha256').update(program).digest('hex'),
  // Rectangle edges, not x/y/width/height. Division truncates toward zero.
  handlers:{},
};
for(const name of ['defQuitButtonGetCaptionRect','defBackButtonGetCaptionRect','defOkButtonGetCaptionRect',
  'defRadiobuttonGetCaptionRect','defCommandButtonGetCaptionRect','defCheckButtonGetCaptionRect',
  'defAdvancedGetCaptionRect','defItemGetCaptionRect'])
  layouts.handlers[name]={kind:'icon-button',address:address(name),left:'trunc((width-60)/2)',top:'trunc((height-38)/2)',right:'width',bottom:'height'};
for(const name of ['defAdventureGetCaptionRect','defQuickraceGetCaptionRect','defHighscoreGetCaptionRect'])
  layouts.handlers[name]={kind:'main-tile',address:address(name),left:'0',top:'height-36',right:'width',bottom:'height'};
await mkdir(output,{recursive:true});
await writeFile(path.join(output,'forms.json'),JSON.stringify(forms));
await writeFile(path.join(output,'caption-layouts.json'),JSON.stringify(layouts,null,2));
console.log(`Prepared ${Object.keys(forms).length} native menu form layouts and ${Object.keys(layouts.handlers).length} caption handlers.`);
