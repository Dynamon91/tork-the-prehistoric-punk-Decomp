#!/usr/bin/env python3
"""Build a bounded diagnostic scene cache from original archives. No invented geometry.
Requires numpy/Pillow. Uses direct stored placement transforms, first model variant, initial gates,
static FVF 08309207, inline and uniquely paired triangle lists, plus candidate sequential primitive-3 terrain.
"""
import argparse, collections, json, struct, hashlib
from contextlib import ExitStack
from pathlib import Path
import numpy as np
from PIL import Image
from tork_assets import open_big, texture
from mesh_phase08 import decode
NULL=0xffffffff
ROOT=0x800001
CENTER=np.array([98.7,-60.9,-14.0]); RADIUS=30.
MAXV=60000; MAXT=70000; MAXC=20000; MAXTEX=96; TS=64

def refs(d):return struct.unpack_from('<%dI'%struct.unpack_from('<I',d,4)[0],d,8)
def main(root,out,report,scene_id=ROOT,center=CENTER,radius=RADIUS):
 ROOT=scene_id;CENTER=np.asarray(center,dtype=float);RADIUS=radius
 with ExitStack() as st:
  bs={}
  for p in sorted(root.glob('TORK*.big')):
   b=st.enter_context(open_big(p));bs[b.bank]=b
  def get(i):return bs[i>>23].data(i&0x7fffff)
  def typ(i):return bs[i>>23].rows[i&0x7fffff][1] if i!=NULL else 0
  def near(v):return len(v) and np.all(v.max(0)[:2]>=CENTER[:2]-RADIUS) and np.all(v.min(0)[:2]<=CENTER[:2]+RADIUS) and v.max(0)[2]>=CENTER[2]-20 and v.min(0)[2]<=CENTER[2]+25
  def matrix(d):
   rr=refs(d);o=8+4*len(rr);mask,fl,kind,var=struct.unpack_from('<IIHB',d,o);m=np.eye(4)
   if fl&4:
    a=struct.unpack_from('<16f' if fl&2 else '<3f',d,o+11)
    if fl&2:m=np.array(a).reshape(4,4)
    else:m[3,:3]=a
   return rr,m,mask!=NULL and not kind&0x8000
  def transform(v,m):return np.asarray(v)@m[:3,:3]+m[3,:3]
  # Recover candidate associations using exact bounds/material/group signature.
  decoded={}; lookup=collections.defaultdict(list); counts=collections.Counter()
  def mesh(i):
   if i not in decoded:
    try:decoded[i]=decode(get(i))
    except (ValueError,struct.error,IndexError):decoded[i]=None
   return decoded[i]
  def key(i,m,g):
   a=m['groups'][g];return (i>>23,m['bounds_hex'],m['refs'][g],a[0],a[2],m['primitive'])
  indexed_banks=set()
  def build_bank(bank):
   if bank in indexed_banks:return
   indexed_banks.add(bank)
   for i,r in enumerate(bs[bank].rows):
    if r[1]!=0x1e4f:continue
    rid=bank<<23|i;m=mesh(rid)
    if m and not m['index_only'] and len(m['refs'])==len(m['groups']):
     for g in range(len(m['groups'])):lookup[key(rid,m,g)].append((rid,g))
  texs=[];tex_ids={};tex_src=[]
  def material(mid):
   if typ(mid)!=0x3434:return -1
   ids=[i for i in refs(get(mid)) if typ(i)==0x50e1]
   if len(ids)!=1:
    # Explicit candidate terrain base layer, slot 2 of original material.
    if mid not in (0x801868,0x801867,0x801896,0x801866,0x801895):return -1
    tid=refs(get(mid))[2]
    if typ(tid)!=0x50e1:return -1
   else:tid=ids[0]
   if tid in tex_ids:return tex_ids[tid]
   if len(texs)>=MAXTEX:return -1
   d=get(tid)
   try:
    if d[13]==9:
     w,h=struct.unpack_from('<HH',d,8);im=Image.frombytes('RGBA',(w,h),d[16:16+((w+3)//4)*((h+3)//4)*16],'bcn',3)
    else:im,_=texture(d)
    # Indexed color layout remains unresolved, exclude.
    if d[13] not in (3,4,7,9):return -1
    im=im.convert('RGBA').resize((TS,TS),Image.Resampling.BILINEAR)
   except (ValueError, OSError):return -1
   tex_ids[tid]=len(texs);texs.append(im.tobytes());tex_src.append(hex(tid));return tex_ids[tid]
  verts=[];tris=[];coll=[];source=[];coll_source=[];nv=nt=nc=0
  listid=refs(get(ROOT))[0]; entities=refs(get(listid));
  for eid in entities:
   if typ(eid)!=0x1c2f:continue
   rr,m,gate=matrix(get(eid));counts['scene_slots']+=1
   if not gate:continue
   counts['gate_accepted']+=1
   for cid in rr:
    if typ(cid)!=0xdec:continue
    d=get(cid);o=8+4*len(refs(d));n=struct.unpack_from('<H',d,o)[0];v=transform(np.frombuffer(d,'<f4',n*3,o+2).reshape(-1,3),m);o+=2+12*n
    if not near(v):continue
    n=struct.unpack_from('<H',d,o)[0];t=np.frombuffer(d,'<u2',n*4,o+2).reshape(-1,4)[:,1:];a=v[t];mask=np.all(a.max(1)[:,:2]>=CENTER[:2]-RADIUS,axis=1)&np.all(a.min(1)[:,:2]<=CENTER[:2]+RADIUS,axis=1);a=a[mask].astype('<f4');assert nc+len(a)<=MAXC
    coll.append(a);nc+=len(a);coll_source.append({'entity':hex(eid),'mesh':hex(cid),'triangles':len(a)})
   for mid in rr:
    if typ(mid)!=0x1df4:continue
    d=get(mid);mr=refs(d);slots=d[8+4*len(mr)];counts['model_instances']+=1
    for rid in mr[:slots]:
     if typ(rid)!=0x1e4f:continue
     q=mesh(rid)
     if not q:counts['invalid_mesh']+=1;continue
     if q['primitive'] not in (2,3):counts['unsupported_primitive']+=1;continue
     if len(q['refs'])!=len(q['groups']):counts['material_group_mismatch']+=1;continue
     sequential=q['primitive']==3 and not q['index_only'] and not q['indices'] and all(a[2]==a[3] and a[2]%3==0 for a in q['groups'])
     if q['primitive']==3 and not sequential:counts['unsupported_primitive']+=1;continue
     if not q['indices'] and not sequential:continue
     for g,(vo,io,vc,ic) in enumerate(q['groups']):
      if not ic or ic%3:continue
      vq=q; vrid=rid; vg=g
      if q['index_only']:
       build_bank(rid>>23); matches=[(i,j) for i,j in lookup[key(rid,q,g)] if (mesh(i)['flag']&~0x28)==(q['flag']&~0x28)-1]
       if len(matches)!=1:counts['ambiguous_split_group']+=1;continue
       vrid,vg=matches[0];vq=mesh(vrid)
      if vq['fvf']!=0x08309207:counts['unsupported_fvf']+=1;continue
      v=transform(vq['vertices'][vo:vo+vc],m)
      if not near(v):continue
      idx=np.arange(vc,dtype=np.int32).reshape(-1,3) if sequential else np.array(q['indices'][io:io+ic],dtype=np.int32).reshape(-1,3)-vo
      assert idx.min()>=0 and idx.max()<len(v)
      xyz=v[idx];mask=np.all(xyz.max(1)[:,:2]>=CENTER[:2]-RADIUS,axis=1)&np.all(xyz.min(1)[:,:2]<=CENTER[:2]+RADIUS,axis=1)&(xyz.max(1)[:,2]>=CENTER[2]-20)&(xyz.min(1)[:,2]<=CENTER[2]+25)
      idx=idx[mask]
      if not len(idx):continue
      used,inv=np.unique(idx,return_inverse=True);v=v[used];idx=inv.reshape(-1,3)
      raw=np.frombuffer(vq['raw'],np.uint8).reshape(-1,vq['stride']);uv=raw[vo+used,20:24].copy().view('<i2').reshape(-1,2)/1024.
      assert nv+len(v)<=MAXV and nt+len(idx)<=MAXT, (nv,nt)
      tx=material(q['refs'][g]);
      if sequential:counts['sequential_triangles']+=len(idx)
      if tx<0:counts['untextured_triangles']+=len(idx)
      else:counts['textured_triangles']+=len(idx)
      verts.append(np.column_stack((v,uv)).astype('<f4'));tris.append(np.column_stack((idx+nv,np.full(len(idx),tx if tx>=0 else 65535))).astype('<u2'));nv+=len(v);nt+=len(idx)
      source.append({'entity':hex(eid),'model':hex(mid),'mesh':hex(rid),'vertex_mesh':hex(vrid),'group':g,'sequential':sequential,'triangles':len(idx),'texture':hex(int(tex_src[tx],16)) if tx>=0 else None})
  V=np.concatenate(verts);T=np.concatenate(tris);C=np.concatenate(coll);assert len(V)==nv and len(T)==nt and len(C)==nc
  # Choose a diagnostic spawn on actual collision triangle, near requested center. Prefer broad floor, not walls.
  normal=np.cross(C[:,1]-C[:,0],C[:,2]-C[:,0]);norm=np.linalg.norm(normal,axis=1);cent=C.mean(1);dist=np.linalg.norm(cent[:,:2]-CENTER[:2],axis=1);valid=(norm>1)&(np.abs(normal[:,2])>.85*norm)&(np.abs(cent[:,2]-CENTER[2])<8);score=dist+np.abs(cent[:,2]-CENTER[2])*2;score[~valid]=np.inf;spawn=cent[score.argmin()];assert np.isfinite(score.min())
  out.write_bytes(struct.pack('<4s5I3f',b'TSC1',ROOT,nv,nt,nc,len(texs),*spawn)+V.tobytes()+T.tobytes()+C.tobytes()+b''.join(texs))
  r=dict(root=hex(ROOT),source_archive=bs[ROOT>>23].path.name,scene_list=hex(listid),center=CENTER.tolist(),radius=RADIUS,spawn=spawn.tolist(),vertices=nv,triangles=nt,collision_triangles=nc,textures=len(texs),counts=dict(counts),mesh_groups=source,collision_sources=coll_source,texture_ids=tex_src,cache_sha256=hashlib.sha256(out.read_bytes()).hexdigest(),note='Diagnostic bounded patch; first variant; candidate UV/texture rules and initial gate; no hierarchy or live gameplay activation.')
  report.write_text(json.dumps(r,indent=2));print({k:v for k,v in r.items() if k not in ('mesh_groups','collision_sources','texture_ids')})
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('root',type=Path);p.add_argument('output',type=Path);p.add_argument('report',type=Path);p.add_argument('--scene',type=lambda x:int(x,0),default=ROOT);p.add_argument('--center',nargs=3,type=float,default=CENTER);p.add_argument('--radius',type=float,default=RADIUS);a=p.parse_args();main(a.root,a.output,a.report,a.scene,a.center,a.radius)
