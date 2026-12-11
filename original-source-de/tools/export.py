#!/usr/bin/env python3
"""Reproduce the German rcskmenu.dat inspection source without modifying the original.

Adapted from ../../original-source/tools/export.py (the Dutch five-module export):
same Ghidra 12.1.4 headless import/analysis options, same RecoverFunctions.java and
OriginalSourceExport.java (copied unchanged into this folder), one module only.

The Dutch run seeds Delphi published-method names from tools/menu-method-tables.json,
which was made from the Dutch binary. The German binary has the same classes at other
addresses (and one extra form), so this script first recovers the German tables the
same way as the JS port's tools/native-menu-methods.py (class name -> VMT -> method
table), using the class names of the German DFM resources, and byte-validates every
record like the Dutch validate_seeds().

One German addition (tools/SeedCounterparts.java, run before RecoverFunctions.java):
Ghidra's discovery differs between the two nearly identical images, so every function of
the Dutch export whose whole body (absolute addresses and call/jump displacements masked)
occurs exactly once in the German CODE section is seeded at that place
(tools/counterpart-seeds.tsv). Most already exist; the rest close gaps such as the start
of the phaseAdventBrief unit, which stock analysis leaves undecoded in the German image.

Requires pefile and capstone (e.g. ~/.local/share/reverse-engineering/python-analysis/bin/python)
and Ghidra headless.
"""
from pathlib import Path
import argparse, hashlib, importlib.util, json, os, shutil, struct, subprocess
import pefile

ROOT=Path(__file__).resolve().parents[1]
REPO=ROOT.parent
NAME='rcskmenu.dat'
DEFAULT_SOURCE=Path('/home/rick/Documents/Rebuilds/RedCat Superkarts/evidence/native/runtime/disc-de/data/game/rcskmenu.dat')
def digest(path):return hashlib.sha256(path.read_bytes()).hexdigest()
def write_json(path,data):path.parent.mkdir(parents=True,exist_ok=True);path.write_text(json.dumps(data,indent=2)+'\n')
def form_classes(source):
    spec=importlib.util.spec_from_file_location('menu_forms',REPO/'tools/editions/menu-forms.py')
    module=importlib.util.module_from_spec(spec);spec.loader.exec_module(module)
    pe=pefile.PE(str(source));classes=[]
    for t in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        if t.id!=10:continue
        for n in t.directory.entries:
            s=n.directory.entries[0].data.struct;b=pe.get_data(s.OffsetToData,s.Size)
            if b[:4]==b'TPF0':classes.append(module.Dfm(b).node()['class'])
    return sorted(classes)
def method_tables(source):
    # Same walk as the JS port's tools/native-menu-methods.py.
    p=pefile.PE(str(source));b=p.get_memory_mapped_image();base=p.OPTIONAL_HEADER.ImageBase
    out={}
    for name in form_classes(source):
        needle=bytes([len(name)])+name.encode();pos=0
        while (pos:=b.find(needle,pos))>=0:
            target=struct.pack('<I',base+pos);q=0
            while (q:=b.find(target,q))>=0:
                if q>=8:
                    mt=struct.unpack_from('<I',b,q-8)[0]-base
                    if 0<=mt<len(b)-2:
                        count=struct.unpack_from('<H',b,mt)[0]
                        if count<200:
                            cursor=mt+2;methods={}
                            for _ in range(count):
                                length,addr=struct.unpack_from('<HI',b,cursor);n=b[cursor+6]
                                if length<7+n or cursor+length>len(b):raise ValueError('Invalid Delphi method record')
                                methods[b[cursor+7:cursor+7+n].decode('ascii')]=f'0x{addr:x}';cursor+=length
                            if methods:
                                fields={};ft=struct.unpack_from('<I',b,q-12)[0]-base
                                if 0<=ft<len(b)-6:
                                    fc=struct.unpack_from('<H',b,ft)[0];fcursor=ft+6
                                    if fc<1000:
                                        for _ in range(fc):
                                            off,kind=struct.unpack_from('<IH',b,fcursor);fl=b[fcursor+6]
                                            fields[b[fcursor+7:fcursor+7+fl].decode('ascii')]=f'0x{off:x}';fcursor+=7+fl
                                out[name]={'vmt':f'0x{base+q+44:x}','methods':methods,'fields':fields}
                q+=4
            pos+=len(needle)
    return out
def counterpart_seeds(source):
    """Dutch function bodies (masked) that occur exactly once in the German CODE section."""
    import csv,re
    from capstone import Cs,CS_ARCH_X86,CS_MODE_32
    dutch=REPO/'original-source/modules'/NAME;md=Cs(CS_ARCH_X86,CS_MODE_32)
    nl=pefile.PE(str(REPO/'original-source/inputs'/NAME));ni=nl.get_memory_mapped_image()
    de=pefile.PE(str(source));di=de.get_memory_mapped_image();base=de.OPTIONAL_HEADER.ImageBase
    code=[x for x in de.sections if x.Name.rstrip(b'\0')==b'CODE'][0]
    lo=code.VirtualAddress;hay=bytes(di[lo:lo+code.Misc_VirtualSize])
    rows=['address\tdutch_address\tinstructions']
    with open(dutch/'functions.tsv') as f:
        for r in csv.DictReader(f,delimiter='\t',quoting=csv.QUOTE_NONE):
            if r['thunk']=='true' or ';' in r['body_ranges']:continue
            start,end=(int(x,16) for x in r['body_ranges'].split('-'))
            if end-start<15:continue      # too short to be unambiguous
            body=bytes(ni[start-base:end-base+1]);pat=b'';n=0;pos=0
            for i in md.disasm(body,start):
                b=bytes(i.bytes);wild=set()
                if b[0] in(0xe8,0xe9) and len(b)==5:wild|={1,2,3,4}
                if b[0]==0x0f and 0x80<=b[1]<=0x8f and len(b)==6:wild|={2,3,4,5}
                for k in range(len(b)-3):
                    if 0x400000<=int.from_bytes(b[k:k+4],'little')<0x500000:wild|={k,k+1,k+2,k+3}
                pat+=b''.join(b'.' if k in wild else re.escape(b[k:k+1]) for k in range(len(b)));n+=1;pos+=len(b)
            if pos!=len(body):continue    # body not linearly decodable; skip
            hits=[m.start() for m in re.finditer(pat,hay,re.S)]
            if len(hits)==1:rows.append(f'{base+lo+hits[0]:08x}\t{start:08x}\t{n}')
    (ROOT/'tools/counterpart-seeds.tsv').write_text('\n'.join(rows)+'\n')
    return len(rows)-1
def validate_seeds(source):
    raw=source.read_bytes();tables=method_tables(source)
    write_json(ROOT/'tools/menu-method-tables.json',tables)
    seeds=['address\tname\trecord_file_offset']
    for cls,table in tables.items():
        for name,address in table['methods'].items():
            record=struct.pack('<I',int(address,16))+bytes([len(name)])+name.encode('ascii')
            offset=raw.find(record)
            assert offset>=2 and struct.unpack_from('<H',raw,offset-2)[0]>=len(record)+2,(cls,name)
            seeds.append(f'{int(address,16):08x}\t{cls}_{name}\t{offset-2:08x}')
    (ROOT/'tools/menu-method-seeds.tsv').write_text('\n'.join(seeds)+'\n')
    return len(tables),len(seeds)-1
def export(args):
    output=ROOT/'modules'/NAME
    if output.exists():shutil.rmtree(output)
    output.mkdir(parents=True,exist_ok=True)
    project=ROOT/'work/projects'/NAME;project.parent.mkdir(parents=True,exist_ok=True)
    source=ROOT/'inputs'/NAME;env=dict(os.environ,GHIDRA_HEADLESS_MAXMEM='2G')
    (ROOT/'logs').mkdir(exist_ok=True)
    if not args.reuse_project:
        if project.exists():shutil.rmtree(project)
        project.mkdir(parents=True)
        initial=[args.ghidra,str(project),'analysis','-import',str(source),'-overwrite','-analysisTimeoutPerFile','900','-max-cpu','2']
        with (ROOT/'logs'/f'{NAME}-import.log').open('w') as log:
            imported=subprocess.run(initial,stdout=log,stderr=subprocess.STDOUT,env=env)
        if imported.returncode:raise RuntimeError('Initial analysis failed')
    command=[args.ghidra,str(project),'analysis','-process',NAME,'-noanalysis',
             '-scriptPath',str(ROOT/'tools'),'-max-cpu','2',
             '-postScript','SeedCounterparts.java',str(output),str(ROOT/'tools/counterpart-seeds.tsv'),
             '-postScript','RecoverFunctions.java',str(output),str(ROOT/'tools/menu-method-seeds.tsv'),
             '-postScript','OriginalSourceExport.java',str(output)]
    logfile=ROOT/'logs'/f'{NAME}.log'
    with logfile.open('w') as log:
        result=subprocess.run(command,stdout=log,stderr=subprocess.STDOUT,env=env)
    text=logfile.read_text();success=result.returncode==0 and 'EXPORT COMPLETE:' in text
    write_json(ROOT/'logs'/f'{NAME}-command.json',{'command':[str(Path(c).relative_to(REPO)) if str(c).startswith(str(REPO)) else c for c in command],
               'returncode':result.returncode,'export_completed':success,'source_sha256':digest(source),
               'reused_matching_database':args.reuse_project})
    if not success:raise RuntimeError(f'inspect {logfile}')
def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source',type=Path,default=DEFAULT_SOURCE,help='German disc data/game/rcskmenu.dat')
    parser.add_argument('--ghidra',default=shutil.which('ghidra-headless') or '/home/rick/.local/bin/ghidra-headless')
    parser.add_argument('--reuse-project',action='store_true',help='skip the import when work/projects already holds the analysed German database')
    args=parser.parse_args()
    source=args.source.resolve();sha=digest(source)
    copy=ROOT/'inputs'/NAME;copy.parent.mkdir(exist_ok=True)
    if not copy.exists() or digest(copy)!=sha:shutil.copyfile(source,copy)
    pe=pefile.PE(str(source),fast_load=True)
    write_json(ROOT/'input-manifest.json',{'edition':'German (RCKARTDE, disc version.txt: "RedCat SuperKarts v 1.0.0.8, 10/8/2000")',
        'source':str(source),'input_copy':'inputs/'+NAME,'size':source.stat().st_size,'sha256':sha,
        'pe_timestamp':hex(pe.FILE_HEADER.TimeDateStamp),'image_base':hex(pe.OPTIONAL_HEADER.ImageBase),
        'entry_point':hex(pe.OPTIONAL_HEADER.ImageBase+pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        'sections':[{'name':s.Name.rstrip(b'\0').decode(errors='replace'),'virtual_address':hex(pe.OPTIONAL_HEADER.ImageBase+s.VirtualAddress),
                     'virtual_size':s.Misc_VirtualSize,'raw_size':s.SizeOfRawData} for s in pe.sections],
        'dutch_counterpart':'../original-source/inputs/rcskmenu.dat'})
    print('method tables / seeds:',*validate_seeds(copy),flush=True)
    print('Dutch counterpart seeds:',counterpart_seeds(copy),flush=True)
    export(args)
    assert digest(source)==sha,'original changed'
    print('complete')
if __name__=='__main__':main()
