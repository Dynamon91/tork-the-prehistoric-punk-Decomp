"""Extract actual paths from each scene root to original audio. No event semantics inferred."""
import sys,struct,collections,json,re,hashlib
from pathlib import Path
from tork_assets import open_big,audio_info,bgl
root=Path(sys.argv[1]);out=Path(sys.argv[2]);types={};edges={};audio={};banks={};desc={}
for p in sorted(root.glob('TORK*.big')):
 with open_big(p) as b:
  banks[b.bank]=p.name
  for i,r in enumerate(b.rows):
   rid=(b.bank<<23)|i;types[rid]=r[1];d=b.data(i);n=struct.unpack_from('<I',d,4)[0]
   if n: edges[rid]=tuple(struct.unpack_from('<%dI'%n,d,8))
   if r[1]==0x5c36:
    codec,ch,rate,bits,n=audio_info(d);audio[rid]=dict(codec=codec,channels=ch,rate=rate,bits=bits,bytes=n,sha256=hashlib.sha256(d[40:]).hexdigest())
   if r[1]==0x4dcb:desc[rid]=d[8+4*n:].hex()
# Match catalog order exactly, not BIG bank numbers (browser banks are array indices).
ac=(out/'viewer/audio_catalog.h').read_text();names=re.findall(r'BASE "([^"]+)"',ac); idx={}
byname={v:k for k,v in banks.items()}
for i,(bank,local) in enumerate(re.findall(r'\{(\d+),(\d+)\}',ac)):idx[(byname[names[int(bank)]]<<23)|int(local)]=i
assert set(idx)==set(audio)
scenes=re.findall(r'\{BASE "([^"]+)","([^"]+)",0x([0-9a-f]+)u\}',(out/'viewer/campaign_catalog.h').read_text())
report=[];flat=[];ranges=[]
roots_by_bank={a["bank"]:[r["resource_id"] for r in a["roots"]] for a in bgl(root/"TORK.bgl")}
for path,label,s in scenes:
 rid=int(s,16);seeds=[rid]+[r for r in roots_by_bank[rid>>23] if r!=rid and types[r]==0x48a3];parent={r:None for r in seeds};q=collections.deque(seeds);found=[]
 while q:
  k=q.popleft()
  if k in audio:
   chain=[k]
   while parent[chain[-1]] is not None:chain.append(parent[chain[-1]])
   chain.reverse();a=audio[k];found.append(dict(id=k,catalog=idx[k],path=chain,types=[types[x] for x in chain],local=k>>23==rid>>23,scope="scene" if chain[0]==rid else "archive_auxiliary",**a));continue
  for x in edges.get(k,()):
   if x==0xffffffff:continue
   assert x in types,hex(x)
   if x not in parent:parent[x]=k;q.append(x)
 # Local long stereo PCM tracks are preview candidates, not known soundtrack assignments.
 # Prefer local resources then shortest actual graph path; deduplicate byte-identical audio.
 found.sort(key=lambda a:(not a['local'],len(a['path']),a['id']))
 long=[a for a in found if a['local'] and a['codec']==1 and a['channels']==2 and a['bits']==16 and a['bytes']>=a['rate']*4*10]
 seen=set();unique=[]
 for a in long:
  if a['sha256'] not in seen:unique.append(a);seen.add(a['sha256'])
 ranges.append((len(flat),len(unique)));flat.extend(a['catalog'] for a in unique)
 report.append(dict(label=label,root=rid,seed_roots=seeds,reachable=len(parent),audio=found,local_long_stereo=[a['id'] for a in unique]))
 print(label,len(found),len(unique),[(hex(a['id']),len(a['path'])-1) for a in unique])
(out/'reports/scene_audio_paths.json').write_text(json.dumps(report,indent=1))
(out/'viewer/scene_audio_map.h').write_text('/* Source-linked local long stereo PCM candidates. Not original playback triggers. */\nstatic const unsigned short scene_audio_candidates[]={'+','.join(map(str,flat))+'};\nstatic const struct {unsigned short start,count;} scene_audio_ranges[]={\n'+''.join('{%d,%d},\n'%r for r in ranges)+'};\n')
print('summary',len(scenes),sum(bool(n) for _,n in ranges),len(flat),len(set(flat)))
