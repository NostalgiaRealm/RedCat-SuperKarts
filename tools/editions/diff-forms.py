#!/usr/bin/env python3
"""Diff two forms.json files (tools/editions/native-menu-resources.py format) per form and component.

Components are matched by their name path (Form/Panel/Button), not by position, so a
reordered or inserted control shows as added/removed/moved instead of shifting the rest.

  python3 tools/editions/diff-forms.py public/assets/ui/forms.json public/assets-de/ui/forms.json
"""
import json,sys
def walk(node,path,out,parent=None,index=0):
    here=path+'/'+node['name'] if path else node['name']
    out[here]={'class':node['class'],'properties':node['properties'],'parent':parent,'index':index}
    for i,child in enumerate(node['children']):walk(child,here,out,here,i)
    return out
def short(v):
    s=json.dumps(v,ensure_ascii=False)
    return s if len(s)<=400 else s[:397]+'...'
def main(a,b):
    A=json.load(open(a,encoding='utf8'));B=json.load(open(b,encoding='utf8'))
    lines=[]
    for form in sorted(set(A)|set(B)):
        if form not in A:
            lines.append(f'### {form} (only in second)');n=walk(B[form],'',{})
            for k,v in n.items():
                p={x:y for x,y in v['properties'].items()}
                lines.append(f'- `{k}` {v["class"]}: '+', '.join(f'{x}={short(y)}' for x,y in p.items()))
            lines.append('');continue
        if form not in B:lines.append(f'### {form} (only in first)\n');continue
        x=walk(A[form],'',{});y=walk(B[form],'',{});diff=[]
        src=(A[form].get('source',{}).get('bytes'),B[form].get('source',{}).get('bytes'))
        for k in x.keys()|y.keys():
            if k not in y:diff.append((k,f'removed ({x[k]["class"]})'));continue
            if k not in x:diff.append((k,f'added ({y[k]["class"]}): '+', '.join(f'{p}={short(v)}' for p,v in y[k]['properties'].items())));continue
            if x[k]['class']!=y[k]['class']:diff.append((k,f'class {x[k]["class"]} -> {y[k]["class"]}'))
            if x[k]['index']!=y[k]['index']:diff.append((k,f'z-order/child index {x[k]["index"]} -> {y[k]["index"]}'))
            px,py=x[k]['properties'],y[k]['properties']
            for p in list(px)+[q for q in py if q not in px]:
                if px.get(p,'<absent>')!=py.get(p,'<absent>'):diff.append((k,f'{p}: {short(px.get(p,"<absent>"))} -> {short(py.get(p,"<absent>"))}'))
        if diff:
            lines.append(f'### {form} (DFM {src[0]} -> {src[1]} bytes)')
            order=list(x)+[k for k in y if k not in x]
            for k,t in sorted(diff,key=lambda d:order.index(d[0])):lines.append(f'- `{k}` {t}')
            lines.append('')
        else:lines.append(f'### {form}: identical apart from resource bookkeeping\n' if A[form].get('source')!=B[form].get('source') else f'### {form}: identical\n')
    print('\n'.join(lines))
if __name__=='__main__':main(*sys.argv[1:3])
