#!/usr/bin/env python3
"""Match Dutch and German rcskmenu.dat functions and classify every difference.

Inputs are the two exports (../original-source/modules/rcskmenu.dat and
modules/rcskmenu.dat here): assembly/*.asm, functions.tsv, strings.tsv, data.tsv.

Normalisation per instruction: image addresses (0x400000..0x4fffff) become
  F<n>  a function, n = the Dutch address of the matched pair (unmatched: F?)
  S"..." a string constant (strings.tsv), so a changed text/file name shows
  L<i>  a branch target inside the same function (instruction index)
  D     any other static address (globals, VMTs, tables)
Field offsets, immediates and registers are kept as they are.

Matching (in this order, each pass only between still-unmatched functions):
  1. equal names other than FUN_* (Delphi published methods, import thunks)
  2. unique identical normalised body (callees as F? / strings as text)
  3. call-graph propagation: matched callers whose callee lists line up
  4. address-order alignment between matched neighbours (Delphi links unit by unit)
  5. best difflib ratio >= 0.6 inside the same neighbour gap
Repeats 3-5 until stable, then classifies each pair:
  identical | strings-only (only S"..." tokens differ) | data-only (only D/immediates
  of static data differ) | logic (anything else).

  python3 original-source-de/tools/compare-editions.py --tsv original-source-de/function-matches.tsv [--json out.json]
  (needs pefile: ~/.local/share/reverse-engineering/python-analysis/bin/python)

Only a first pass: every non-identical pair and every unmatched function was then
read by hand (assembly and pseudocode of both builds); see menu-differences.md.
"""
from pathlib import Path
import argparse, bisect, collections, csv, difflib, hashlib, json, re
ROOT=Path(__file__).resolve().parents[1]
NL=ROOT.parent/'original-source/modules/rcskmenu.dat'
DE=ROOT/'modules/rcskmenu.dat'
HEX=re.compile(r'0x([0-9a-f]+)')
def rows(p):
    with open(p,encoding='utf8') as f:return list(csv.DictReader(f,delimiter='\t',quoting=csv.QUOTE_NONE))
class Edition:
    def __init__(self,folder):
        self.folder=folder
        self.funcs={int(r['address'],16):r for r in rows(folder/'functions.tsv')}
        self.starts=sorted(self.funcs)
        # Strings are read from the input image itself (Delphi long-string
        # constants are NUL-terminated char data); strings.tsv misses some.
        import pefile
        pe=pefile.PE(str(folder.parents[1]/'inputs'/folder.name));self.image=pe.get_memory_mapped_image()
        self.base=pe.OPTIONAL_HEADER.ImageBase
        self.cstrings={int(r['address'],16) for r in rows(folder/'strings.tsv')}
        self.ins={}
        for a in self.starts:
            lines=(folder/'assembly'/f'{a:08x}.asm').read_text(encoding='utf8').splitlines()[1:]
            self.ins[a]=[(int(x.split('\t')[0],16),x.split('\t',2)[2]) for x in lines]
    def string_at(self,v):
        o=v-self.base;end=self.image.find(b'\0',o,o+400)
        if end<0 or end-o<2:return None
        raw=self.image[o:end]
        # only Delphi long-string constants (refcount -1, length) or C strings
        # Ghidra defined at exactly this address
        import struct
        header=o>=8 and struct.unpack_from('<iI',self.image,o-8)==(-1,end-o)
        if not header and v not in self.cstrings:return None
        if all(32<=c<127 or c in(9,10,13) or c>=0xa0 for c in raw):return raw.decode('cp1252')
        return None
    def tokens(self,f,fmap):
        body=self.ins[f];index={a:i for i,(a,_) in enumerate(body)};out=[];callees=[]
        for a,text in body:
            def sub(m):
                v=int(m.group(1),16)
                if v in index:return f'L{index[v]}'
                if v in self.funcs:
                    callees.append(v);return f'F{fmap(v)}'
                if 0x400000<=v<0x500000:
                    found=self.string_at(v)
                    if found is not None:return 'S'+json.dumps(found,ensure_ascii=False)
                    return 'D'
                return m.group(0)
            out.append(HEX.sub(sub,text))
        return out,callees
def main():
    ap=argparse.ArgumentParser();ap.add_argument("--json",type=Path);ap.add_argument("--tsv",type=Path,help="nl/de/name/match/kind table");args=ap.parse_args()
    nl,de=Edition(NL),Edition(DE)
    m={};rm={}   # nl->de, de->nl
    def pair(x,y,how):
        if x in m or y in rm:return False
        m[x]=(y,how);rm[y]=x;return True
    # 1 names
    byname=collections.defaultdict(list)
    for a,r in de.funcs.items():
        if not r['name'].startswith('FUN_'):byname[r['name']].append(a)
    for a,r in nl.funcs.items():
        if not r['name'].startswith('FUN_') and len(byname.get(r['name'],[]))==1:pair(a,byname[r['name']][0],'name')
    def tok(ed,f,side):
        fmap=(lambda v:'?') if side is None else side
        return ed.tokens(f,fmap)
    # 2 unique identical bodies (callees unknown)
    def h(t):return hashlib.sha1('\n'.join(t).encode()).hexdigest()
    hn=collections.defaultdict(list);hd=collections.defaultdict(list)
    for f in nl.starts:
        if f not in m:hn[h(tok(nl,f,None)[0])].append(f)
    for f in de.starts:
        if f not in rm:hd[h(tok(de,f,None)[0])].append(f)
    for k,v in hn.items():
        if len(v)==1 and len(hd.get(k,[]))==1:pair(v[0],hd[k][0],'unique-body')
    def nl_id(v):return f'{v:08x}'
    def de_id(v):return f'{rm[v]:08x}' if v in rm else '?'
    for rnd in range(8):
        before=len(m)
        # 3 call graph
        for x,(y,_) in list(m.items()):
            cn=tok(nl,x,nl_id)[1];cd=tok(de,y,de_id)[1]
            if len(cn)==len(cd):
                for p,q in zip(cn,cd):
                    if p not in m and q not in rm and abs(len(nl.ins[p])-len(de.ins[q]))<=max(3,len(nl.ins[p])//5):pair(p,q,'call-graph')
        # 4/5 address-order gaps
        anchors=sorted(m.items())
        for (x0,(y0,_)),(x1,(y1,_)) in zip(anchors,anchors[1:]):
            if y1<=y0:continue
            gn=[f for f in nl.starts[bisect.bisect_right(nl.starts,x0):bisect.bisect_left(nl.starts,x1)] if f not in m]
            gd=[f for f in de.starts[bisect.bisect_right(de.starts,y0):bisect.bisect_left(de.starts,y1)] if f not in rm]
            if not gn or not gd:continue
            if len(gn)==len(gd):
                for p,q in zip(gn,gd):
                    r=difflib.SequenceMatcher(None,tok(nl,p,nl_id)[0],tok(de,q,de_id)[0],autojunk=False).ratio()
                    if r>=0.5:pair(p,q,'order')
            else:
                scored=[]
                for p in gn:
                    tp=tok(nl,p,nl_id)[0]
                    for q in gd:
                        r=difflib.SequenceMatcher(None,tp,tok(de,q,de_id)[0],autojunk=False).ratio()
                        if r>=0.6:scored.append((r,p,q))
                for r,p,q in sorted(scored,reverse=True):pair(p,q,'similarity')
        if len(m)==before:
            # 6 duplicated bodies (unit init stubs, RTTI helpers): equal normalised
            # body with mapped callees, paired in address order
            gn=collections.defaultdict(list);gd=collections.defaultdict(list)
            for f in nl.starts:
                if f not in m:gn[h([re.sub(r'\bD\b','',t) for t in tok(nl,f,nl_id)[0]])].append(f)
            for f in de.starts:
                if f not in rm:gd[h([re.sub(r'\bD\b','',t) for t in tok(de,f,de_id)[0]])].append(f)
            for k,v in gn.items():
                for p,q in zip(v,gd.get(k,[])):pair(p,q,'duplicate-body-order')
            # 7 global best similarity among the rest
            un=[f for f in nl.starts if f not in m];ud=[f for f in de.starts if f not in rm];scored=[]
            for p in un:
                tp=tok(nl,p,nl_id)[0]
                for q in ud:
                    if abs(len(tp)-len(de.ins[q]))>max(4,len(tp)//3):continue
                    tq=tok(de,q,de_id)[0]
                    # never pair functions that name different strings (e.g. two phase registrations)
                    if sorted(t for t in tp if 'S"' in t)!=sorted(t for t in tq if 'S"' in t):continue
                    r=difflib.SequenceMatcher(None,tp,tq,autojunk=False).ratio()
                    if r>=0.7:scored.append((r,p,q))
            for r,p,q in sorted(scored,reverse=True):pair(p,q,'global-similarity')
            if len(m)==before:break
    # classify
    pairs=[];
    for x,(y,how) in sorted(m.items()):
        tn=tok(nl,x,nl_id)[0];td=tok(de,y,de_id)[0]
        if tn==td:kind='identical'
        else:
            sm=difflib.SequenceMatcher(None,tn,td,autojunk=False);ops=[o for o in sm.get_opcodes() if o[0]!='equal']
            def strip(t,keep):return [re.sub(r'S"(?:[^"\\]|\\.)*"','S',s) if not keep else s for s in t]
            if strip(tn,False)==strip(td,False):kind='strings-only'
            elif [re.sub(r'\bD\b|S"(?:[^"\\]|\\.)*"','D',s) for s in tn]==[re.sub(r'\bD\b|S"(?:[^"\\]|\\.)*"','D',s) for s in td]:kind='data-only'
            else:kind='logic'
        entry={'nl':f'{x:08x}','de':f'{y:08x}','name':nl.funcs[x]['name'],'de_name':de.funcs[y]['name'],'match':how,'kind':kind,
               'nl_len':len(tn),'de_len':len(td)}
        if kind!='identical':
            sm=difflib.SequenceMatcher(None,tn,td,autojunk=False)
            entry['ratio']=round(sm.ratio(),3)
            entry['diff']=[{'op':o,'nl':tn[i1:i2][:40],'de':td[j1:j2][:40],'nl_at':f'{nl.ins[x][i1][0]:08x}' if i1<len(tn) else None,
                            'de_at':f'{de.ins[y][j1][0]:08x}' if j1<len(td) else None} for o,i1,i2,j1,j2 in sm.get_opcodes() if o!='equal']
        pairs.append(entry)
    result={'nl_functions':len(nl.funcs),'de_functions':len(de.funcs),'matched':len(m),
            'by_method':collections.Counter(h for _,h in m.values()),
            'by_kind':collections.Counter(p['kind'] for p in pairs),
            'unmatched_nl':[{'address':f'{f:08x}','name':nl.funcs[f]['name'],'instructions':len(nl.ins[f])} for f in nl.starts if f not in m],
            'unmatched_de':[{'address':f'{f:08x}','name':de.funcs[f]['name'],'instructions':len(de.ins[f])} for f in de.starts if f not in rm],
            'pairs':pairs}
    print(json.dumps({k:v for k,v in result.items() if k in('nl_functions','de_functions','matched','by_method','by_kind')}),
          'unmatched nl/de:',len(result['unmatched_nl']),len(result['unmatched_de']))
    if args.json:args.json.write_text(json.dumps(result,indent=1,ensure_ascii=False))
    if args.tsv:
        rows_out=['nl_address\tde_address\tname\tmatched_by\tdifference']
        rows_out+=[f"{p['nl']}\t{p['de']}\t{p['name'] if not p['name'].startswith('FUN_') else p['de_name'] if not p['de_name'].startswith('FUN_') else ''}\t{p['match']}\t{p['kind']}" for p in pairs]
        rows_out+=[f"{u['address']}\t\t{u['name']}\tunmatched\tdutch_only" for u in result['unmatched_nl']]
        rows_out+=[f"\t{u['address']}\t{u['name']}\tunmatched\tgerman_only" for u in result['unmatched_de']]
        args.tsv.write_text('\n'.join(rows_out)+'\n')
if __name__=='__main__':main()
