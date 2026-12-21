// Copied unchanged from the JavaScript reconstruction: ../RedCat Superkarts/source/settings.js at commit 5bfe0b62 (1.0.3).
// Change it there first and copy it again; the recomp's menu keeps the JS port's code as it is.
// recomp (2.2.0): the render scale runs 0.25x..5x in 0.25x stops (SCALE_STOPS, AGENTS.md "In-game settings for 3D
// play"), where the JS port has 25..200 % in steps of 5; a value stored before goes to the nearest stop (scaleStop).
// gear: the race's cogwheel is shown (F9 hides it). The JS port drops gear when it writes the settings (it shows again).
export const DEFAULT_BINDINGS=Object.freeze({accelerate:'ArrowUp',brake:'ArrowDown',left:'ArrowLeft',right:'ArrowRight',bonus:'ControlLeft',handbrake:'AltLeft'});
export const DEFAULT_DISPLAY_SETTINGS=Object.freeze({brightnessLight:true,bilinearFiltering:true,alphaBlending:true,particles:true});
// Shipped Race.ini GAME_SETTINGS MX_VOLUME/FX_VOLUME, loaded by45ae70/42c320.
export const DEFAULT_SETTINGS=Object.freeze({resolution:'auto',renderScale:100,msaaEnabled:false,msaaSamples:4,surfaceShadows:true,smoothEngineLights:true,showFps:false,freeFlight:false,music:1,effects:1,deadzone:0.18,touch:'auto',fullscreen:false,startInfo:true,controlType:0,gear:true,bindings:DEFAULT_BINDINGS,display:DEFAULT_DISPLAY_SETTINGS});
export const RESOLUTIONS=Object.freeze({'auto':null,'native':null,'640x480':[640,480],'800x600':[800,600],'1024x768':[1024,768],'1280x720':[1280,720],'1920x1080':[1920,1080],'2560x1440':[2560,1440],'3840x2160':[3840,2160]});
const bounded=(v,a,b,d)=>typeof v==='number'&&Number.isFinite(v)?Math.min(b,Math.max(a,v)):d;
export const SCALE_STOPS=Object.freeze(Array.from({length:20},(_,k)=>(k+1)*25));
export const scaleStop=v=>typeof v==='number'&&Number.isFinite(v)?Math.min(500,Math.max(25,Math.round(v/25)*25)):100;
export const scaleLabel=(percent,lang='nl')=>(percent/100).toLocaleString(lang==='de'?'de-DE':'nl-NL',{minimumFractionDigits:2,maximumFractionDigits:2})+'×';
export function normalizeSettings(value={}) {
  if(!value||typeof value!=='object')value={};
  return {resolution:Object.hasOwn(RESOLUTIONS,value.resolution)?value.resolution:'auto',
    renderScale:scaleStop(value.renderScale),music:bounded(value.music,0,1,1),
    msaaEnabled:value.msaaEnabled===true,msaaSamples:[2,4,8].includes(value.msaaSamples)?value.msaaSamples:4,
    surfaceShadows:value.surfaceShadows!==false,smoothEngineLights:value.smoothEngineLights!==false,showFps:value.showFps===true,freeFlight:value.freeFlight===true,
    effects:bounded(value.effects,0,1,1),deadzone:bounded(value.deadzone,0,.5,.18),
    touch:['auto','on','off'].includes(value.touch)?value.touch:'auto',fullscreen:value.fullscreen===true,startInfo:value.startInfo!==false,controlType:[0,1,2].includes(value.controlType)?value.controlType:0,gear:value.gear!==false,
    display:Object.fromEntries(Object.keys(DEFAULT_DISPLAY_SETTINGS).map(key=>[key,value.display?.[key]!==false])),
    // Native capture clears a key first; Escape can intentionally leave it
    // unbound, and OK persists that zero. Preserve an explicit empty binding.
    bindings:Object.fromEntries(Object.entries(DEFAULT_BINDINGS).map(([key,defaultCode])=>[key,value.bindings?.[key]===''?'':/^(Arrow(Up|Down|Left|Right)|Key[A-Z]|Digit[0-9]|Control(Left|Right)|Alt(Left|Right)|Shift(Left|Right)|Space|Enter|Tab|Backspace|[A-Za-z]+)$/.test(value.bindings?.[key]||'')&&value.bindings[key]!=='Escape'?value.bindings[key]:defaultCode]))};
}
export function readSettings(storage) {
  try{
    if(storage===undefined)storage=globalThis.localStorage;
    return normalizeSettings(JSON.parse(storage.getItem('rcsk.settings.v1')));
  }catch{return normalizeSettings();}
}
export function writeSettings(value,storage){
  const safe=normalizeSettings(value);
  try{
    if(storage===undefined)storage=globalThis.localStorage;
    storage.setItem('rcsk.settings.v1',JSON.stringify(safe));return true;
  }catch{return false;}
}
/** Choose a count actually supported by BOTH the color and depth attachment.
 * Some WebGL devices only advertise 4 samples, even for a request of 2. */
export function chooseMultisampleCount(requested,supported) {
  const values=[...new Set(supported.filter(value=>Number.isInteger(value)&&value>=2))].sort((a,b)=>a-b);
  return values.filter(value=>value<=requested).at(-1)??values[0]??0;
}
// Host adaptation: "Automatisch" on phones and tablets stops at about 1 megapixel
// (the original runs at 640×480), since a phone screen can have 3 megapixels of
// fragments to fill. "Volle schermresolutie" uses every screen pixel on any device.
export const MOBILE_AUTO_PIXELS=1e6;
export const autoPixelBudget=()=>globalThis.matchMedia?.('(pointer:coarse)').matches?MOBILE_AUTO_PIXELS:Infinity;
export function surfacePixelRatio({width,height,dpr=1,resolution='auto',autoPixels=Infinity}){
  dpr=bounded(dpr,.25,8,1);
  return resolution==='native'?dpr:Math.min(dpr,Math.sqrt(autoPixels/(Math.max(1,width)*Math.max(1,height))));
}
// A preset is a maximum base rectangle; fit it to the viewport's aspect.
// Auto uses CSS pixels × DPR once, within autoPixels. Renderer pixel ratio must be 1.
export function renderDimensions({width,height,dpr=1,resolution='auto',renderScale=100,maxSize=16384,autoPixels=Infinity}){
  width=Math.max(1,Number(width)||1);height=Math.max(1,Number(height)||1);
  dpr=bounded(dpr,.25,8,1);
  const preset=RESOLUTIONS[resolution];
  let baseWidth,baseHeight;
  if(!preset){const ratio=surfacePixelRatio({width,height,dpr,resolution,autoPixels});baseWidth=Math.round(width*ratio);baseHeight=Math.round(height*ratio);}
  else{const fit=Math.min(preset[0]/width,preset[1]/height);baseWidth=Math.max(1,Math.round(width*fit));baseHeight=Math.max(1,Math.round(height*fit));}
  const scale=bounded(renderScale,25,500,100)/100;
  const factor=Math.min(scale,maxSize/baseWidth,maxSize/baseHeight);
  return {baseWidth,baseHeight,width:Math.max(1,Math.round(baseWidth*factor)),height:Math.max(1,Math.round(baseHeight*factor)),scale:factor,limited:factor<scale};
}
// Original race projection is recovered in native-camera.js. This helper
// expresses the added aspect adaptation policy:
// preserve vertical FOV at/wider than 4:3; preserve horizontal FOV in portrait.
export function adaptVerticalFov(originalVerticalDegrees,aspect,originalAspect=4/3){
  if(aspect>=originalAspect)return originalVerticalDegrees;
  return 2*Math.atan(Math.tan(originalVerticalDegrees*Math.PI/360)*originalAspect/aspect)*180/Math.PI;
}
