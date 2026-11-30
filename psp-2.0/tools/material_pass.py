#!/usr/bin/env python3
"""Conservative diagnostic base-layer assignment on original, provenance-checked triangle spans.
No shader equivalence claimed. Keep original geometry, collision and old textured triangles byte-identical.
"""
import argparse, collections, hashlib, json, struct
from contextlib import ExitStack
from pathlib import Path
import numpy as np
from PIL import Image
from tork_assets import open_big, texture
NULL=0xffffffff; MAXTEX=96; TS=64

def refs(d):return struct.unpack_from('<%dI'%struct.unpack_from('<I',d,4)[0],d,8)
def decode(d):
 w,h,mips,fmt,flag,_=struct.unpack_from('<HH4B',d,8)
 if fmt==9:
  n=((w+3)//4)*((h+3)//4)*16
  if not 0<w<=4096 or not 0<h<=4096 or len(d)<16+n:raise ValueError('bad BC3')
  im=Image.frombytes('RGBA',(w,h),d[16:16+n],'bcn',3)
 elif fmt in (3,4,7,12):im,_=texture(d)
 else:raise ValueError('unsupported')
 return im.convert('RGBA').resize((TS,TS),Image.Resampling.BILINEAR).tobytes(),fmt

def run(original,base):
 catalog=json.loads((base/'reports/native_catalog.json').read_text());stats=[];changes=[]
 with ExitStack() as st:
  bs={}
  for p in original.glob('TORK*.big'):
   b=st.enter_context(open_big(p));bs[b.bank]=b
  def get(i):return bs[i>>23].data(i&0x7fffff)
  def typ(i):return bs[i>>23].rows[i&0x7fffff][1] if i!=NULL else 0
  p8=collections.Counter()
  for b in bs.values():
   for j,row in enumerate(b.rows):
    if row[1]==0x50e1:
     d=b.data(j)
     if d[13]==12:
      try:decode(d);p8['decoded']+=1
      except ValueError:p8['unsupported']+=1
  for e in catalog:
   p=base/'caches'/e['cache'];d=p.read_bytes();magic,root,nv,nt,nc,ns,*sp=struct.unpack_from('<4s5I3f',d)
   report={'TORK_SCENE.bin':'scene01.json','TORK_SCENE02.bin':'scene02.json','TORK_SCENE03.bin':'scene03.json'}.get(p.name,p.stem+'.json')
   r=json.loads((base/'reports'/report).read_text());assert (r['vertices'],r['triangles'],r['collision_triangles'],r['textures'])==(nv,nt,nc,ns),p.name
   a=36+nv*20;b=a+nt*8;c=b+nc*36;old=np.frombuffer(d[a:b],'<u2').reshape(-1,4);T=old.copy();ids=[int(x,16) for x in r['texture_ids']];assert len(ids)==ns and len(set(ids))==ns
   tex=[d[c+i*16384:c+(i+1)*16384] for i in range(ns)];count=collections.Counter();offset=0
   for g in r['mesh_groups']:
    n=g['triangles'];sl=slice(offset,offset+n);offset+=n
    if g['texture'] is not None:
     assert (old[sl,3]==ids.index(int(g['texture'],16))).all(),(p.name,g)
     continue
    assert (old[sl,3]==65535).all(),(p.name,g)
    mid=refs(get(int(g['mesh'],16)))[g['group']]
    if typ(mid)!=0x3434:count['no_material']+=n;continue
    rr=refs(get(mid));ti=[i for i in rr if typ(i)==0x50e1]
    if len(ti)==1:tid=ti[0];mode='single'
    elif len(ti)>1 and len(rr)>=4 and rr[:2]==(NULL,NULL) and typ(rr[2])==0x50e1:tid=rr[2];mode='multilayer_base_candidate'
    else:count['no_supported_base']+=n;continue
    try:pix,fmt=decode(get(tid))
    except (ValueError,OSError):count['unsupported_texture']+=n;continue
    if tid not in ids:
     if len(ids)>=MAXTEX:count['texture_capacity']+=n;continue
     ids.append(tid);tex.append(pix)
    T[sl,3]=ids.index(tid);count[mode]+=n;count['format_'+str(fmt)]+=n
    changes.append(dict(cache=p.name,first_triangle=offset-n,triangles=n,material=hex(mid),texture=hex(tid),format=fmt,policy=mode))
   assert offset==nt and np.array_equal(T[:,:3],old[:,:3]) and np.array_equal(T[old[:,3]!=65535],old[old[:,3]!=65535]);assert tex[:ns]==[d[c+i*16384:c+(i+1)*16384] for i in range(ns)]
   new=d[:20]+struct.pack('<I',len(tex))+d[24:a]+T.tobytes()+d[b:c]+b''.join(tex)
   assert new[24:a]==d[24:a] and new[b:c]==d[b:c]
   before=int((old[:,3]!=65535).sum());after=int((T[:,3]!=65535).sum());p.write_bytes(new)
   stats.append(dict(cache=p.name,triangles=nt,before=before,after=after,added=after-before,old_textures=ns,new_textures=len(tex),counts=dict(count),before_sha256=hashlib.sha256(d).hexdigest(),after_sha256=hashlib.sha256(new).hexdigest()))
  q=dict(indexed_texture_records=dict(p8),scenes=stats,changes=changes,totals={k:sum(s[k] for s in stats) for k in ('triangles','before','after','added','old_textures','new_textures')})
  (base/'reports/material_pass.json').write_text(json.dumps(q,indent=2));print(q['totals'],q['indexed_texture_records'])
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('original',type=Path);p.add_argument('base',type=Path);a=p.parse_args();run(a.original,a.base)
