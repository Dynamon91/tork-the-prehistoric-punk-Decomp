"""Select diagnostic patches using original collision centroids, not original spawn points."""
import sys,json,struct,collections,concurrent.futures
from pathlib import Path
from contextlib import ExitStack
import numpy as np
from tork_assets import open_big,bgl
from scene_export import main,refs

def centers(root):
 with ExitStack() as st:
  bs={}
  for p in root.glob('TORK*.big'):
   b=st.enter_context(open_big(p));bs[b.bank]=b
  def get(i):return bs[i>>23].data(i&0x7fffff)
  def typ(i):return bs[i>>23].rows[i&0x7fffff][1] if i!=0xffffffff else 0
  results=[]
  for e in bgl(root/'TORK.bgl'):
   for r in e['roots']:
    rid=r['resource_id'];a=[];floor=[]
    if typ(rid)!=0x5df2:continue
    try:
     for eid in refs(get(refs(get(rid))[0])):
      if typ(eid)!=0x1c2f:continue
      d=get(eid);rr=refs(d);o=8+4*len(rr);mask,fl,kind,var=struct.unpack_from('<IIHB',d,o)
      if mask==0xffffffff or kind&0x8000:continue
      m=np.eye(4)
      if fl&4:
       if fl&2:m=np.array(struct.unpack_from('<16f',d,o+11)).reshape(4,4)
       else:m[3,:3]=struct.unpack_from('<3f',d,o+11)
      for cid in rr:
       if typ(cid)!=0xdec:continue
       d=get(cid);o=8+4*len(refs(d));n=struct.unpack_from('<H',d,o)[0];v=np.frombuffer(d,'<f4',n*3,o+2).reshape(-1,3)@m[:3,:3]+m[3,:3];o+=2+12*n;n=struct.unpack_from('<H',d,o)[0];t=np.frombuffer(d,'<u2',n*4,o+2).reshape(-1,4)[:,1:];v=v[t];norm=np.cross(v[:,1]-v[:,0],v[:,2]-v[:,0]);mag=np.linalg.norm(norm,axis=1);c=v.mean(1);a.extend(c);floor.extend(c[(mag>1)&(abs(norm[:,2])>.85*mag)])
     if not floor:raise ValueError('no broad floor')
     a=np.asarray(a);f=np.asarray(floor);cell=np.floor(f/[12,12,8]).astype(int);bins=collections.Counter(map(tuple,cell));cs=[]
     for k,n in bins.most_common(32):
      pool=f[(cell==k).all(1)];mid=pool.mean(0);c=pool[np.argmin(np.linalg.norm(pool-mid,axis=1))];cs.append((int(((abs(a-c)<[14,14,10]).all(1)).sum()),c.tolist()))
     cs.sort(reverse=True);results.append(dict(root=rid,archive=e['name'],collision=len(a),floor=len(f),centers=[x[1] for x in cs[:12]]))
    except Exception as ex:results.append(dict(root=rid,archive=e['name'],error=str(ex)))
 return results

def job(args):
 root,out,e=args;stem=e['archive']+'_'+format(e['root'],'08x');errors=[]
 for c in e['centers']:
  for rad in (18,12,8):
   try:
    p=out/'caches'/(stem+'.bin');j=out/'reports'/(stem+'.json');main(root,p,j,e['root'],c,rad);r=json.loads(j.read_text());
    if r['triangles']<1000 or r['collision_triangles']<30:raise ValueError('insufficient geometry in patch')
    return dict(e,cache=p.name,report=j.name,triangles=r['triangles'],collision_triangles=r['collision_triangles'],textures=r['textures'],untextured=r['counts'].get('untextured_triangles',0))
   except Exception as ex:errors.append(str(ex))
 for p in [out/'caches'/(stem+'.bin'),out/'reports'/(stem+'.json')]:p.unlink(missing_ok=True)
 return dict(e,errors=errors)
if __name__=='__main__':
 root=Path(sys.argv[1]);out=Path(sys.argv[2]);items=centers(root);(out/'reports/scene_candidates.json').write_text(json.dumps(items,indent=2));tasks=[(root,out,e) for e in items if 'centers' in e and e['archive'] in [f'TORK_{i:02}' for i in range(4,35)]]
 results=[]
 with concurrent.futures.ProcessPoolExecutor(max_workers=3) as ex:
  for f in concurrent.futures.as_completed([ex.submit(job,t) for t in tasks]):
   r=f.result();results.append(r);(out/'reports/patch_manifest.json').write_text(json.dumps(sorted(results,key=lambda x:(x['archive'],x['root'])),indent=2));print('RESULT',r['archive'],hex(r['root']),r.get('triangles',r.get('errors')),flush=True)
