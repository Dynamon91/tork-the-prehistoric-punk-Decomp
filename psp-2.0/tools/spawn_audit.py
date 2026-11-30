#!/usr/bin/env python3
"""Find diagnostic spawn alternatives on actual collision triangles, never original game spawn claims.
Require nearby horizontal samples to have a walkable surface within diagnostic step tolerance.
"""
import argparse,json,struct
from pathlib import Path
import numpy as np

def audit(path):
 d=path.read_bytes(); _,root,nv,nt,nc,ns,*sp=struct.unpack_from('<4s5I3f',d);c=np.frombuffer(d,'<f4',nc*9,36+20*nv+8*nt).reshape(-1,3,3).astype(float)
 a=c[:,0];e=c[:,1]-a;f=c[:,2]-a;n=np.cross(e,f);det=n[:,2]; valid=(np.abs(det)>1e-6)&(det*det>=.45*np.sum(n*n,axis=1));a,e,f,det=a[valid],e[valid],f[valid],det[valid]
 centers=a+(e+f)/3;centers=centers[(np.linalg.norm(centers[:,:2]-sp[:2],axis=1)<12)&(np.abs(centers[:,2]-sp[2])<=3)]
 def support(p):
  z=p[2]; offsets=[(0,0)]+[(rad*np.cos(t),rad*np.sin(t)) for rad in (.3,.75,1.5) for t in np.arange(8)*np.pi/4];k=0
  for dx,dy in offsets:
   x,y=p[0]+dx-a[:,0],p[1]+dy-a[:,1];u=(x*f[:,1]-y*f[:,0])/det;v=(e[:,0]*y-e[:,1]*x)/det;h=a[:,2]+u*e[:,2]+v*f[:,2];ok=(u>=-1e-4)&(v>=-1e-4)&(u+v<=1.0001)&(np.abs(h-z)<=.3);k+=bool(ok.any())
  return k
 # Limit candidate cost, deterministic nearest-first; include stored spawn.
 centers=centers[np.argsort(np.linalg.norm(centers-sp,axis=1))[:128]]
 initial=support(np.array(sp));best=sorted([(support(p),float(np.linalg.norm(p-sp)),p.tolist()) for p in centers],key=lambda q:(-q[0],q[1]))[:5]
 return dict(cache=path.name,root=root,spawn=sp,initial_support=initial,total_samples=25,alternatives=[dict(support=k,distance=dist,spawn=p) for k,dist,p in best])
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('cache',type=Path,nargs='+');p.add_argument('--out',type=Path);args=p.parse_args();r=[audit(x) for x in args.cache];s=json.dumps(r,indent=2);print(s if not args.out else [(q['cache'],q['initial_support'],q['alternatives'][0]['support'] if q['alternatives'] else None) for q in r]);
 if args.out:args.out.write_text(s)
