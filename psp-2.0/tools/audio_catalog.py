from pathlib import Path
import sys,json,collections
from tork_assets import open_big,audio_info
root=Path(sys.argv[1]);dst=Path(sys.argv[2]);rows=[];archives=[]
for p in sorted(root.glob('TORK*.big')):
 with open_big(p) as b:
  for i,r in enumerate(b.rows):
   if r[1]!=0x5c36:continue
   if p.name not in archives:archives.append(p.name)
   codec,ch,rate,bits,n=audio_info(b.data(i));rows.append((archives.index(p.name),i,codec,ch,rate,bits,n))
# Convenient default: stereo PCM track from common character archive, then compressed samples.
rows.sort(key=lambda r:(0 if archives[r[0]]=='TORK_00_C.big' and r[1]==6832 else 1 if archives[r[0]]=='TORK_00_C.big' and r[1] in (2130,2141) else 2,r[0],r[1]))
(dst/'viewer/audio_catalog.h').write_text('static const char *const audio_archives[]={'+','.join('BASE "'+a+'"' for a in archives)+'};\nstatic const struct {unsigned bank,id;} audio_entries[]={\n'+''.join('{%d,%d},\n'%r[:2] for r in rows)+'};\n#define AUDIO_COUNT (sizeof audio_entries/sizeof audio_entries[0])\n')
(dst/'reports/audio_catalog.json').write_text(json.dumps(dict(archives=archives,entries=rows,formats=dict(collections.Counter(str(r[2:6]) for r in rows))),indent=2))
print(len(rows),'audio entries',len(archives),'archives')
