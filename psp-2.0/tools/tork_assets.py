#!/usr/bin/env python3
"""Read Tork Xbox BGL/BIG archives without modifying originals. Python 3.10+."""
import argparse, collections, csv, hashlib, json, mmap, struct, wave
from pathlib import Path
from contextlib import contextmanager

U32 = struct.Struct('<I'); ROW = struct.Struct('<4I')
def require(ok, msg):
    if not ok: raise ValueError(msg)

def bgl(path):
    b=path.read_bytes(); require(len(b)>=2,'short BGL'); count,=struct.unpack_from('<H',b); pos=2; out=[]
    for _ in range(count):
        n,=struct.unpack_from('<H',b,pos);pos+=2
        name=b[pos:pos+n];pos+=n;require(name.endswith(b'\0'),'unterminated archive name')
        name=name[:-1].decode('ascii');require(name.startswith('TORK_') and name.replace('_','').isalnum(),'invalid archive name')
        flags,bank,num=struct.unpack_from('<3H',b,pos);pos+=6
        roots=[]
        for _ in range(num):
            key,resource_id,extra=struct.unpack_from('<3I',b,pos);pos+=12
            roots.append(dict(key=key,resource_id=resource_id,extra=extra))
        out.append(dict(name=name,flags_raw=flags,bank=bank,roots=roots))
    require(pos==len(b),'BGL trailing bytes');return out

class Big:
    def __init__(self,path,b):
        self.path=path;self.b=b
        require(len(b)>=128,'short BIG');_,cap,_,self.bank,self.tag=struct.unpack_from('<5I',b)
        self.base=128+16*cap;require(0<cap and self.base<=len(b),'invalid capacity')
        self.rows=[];empty=False
        for i in range(cap):
            row=ROW.unpack_from(b,128+i*16)
            if not any(row):empty=True;continue
            require(not empty,'nonzero after empty slot')
            require(row[0]<len(b)-self.base,'offset out of bounds')
            require(row[0]>(self.rows[-1][0] if self.rows else -1),'nonincreasing offsets')
            self.rows.append(row)
        require(self.rows and self.rows[0][0]==0,'missing initial resource')
        self.cap=cap
    def data(self,i):
        a=self.base+self.rows[i][0];z=self.base+self.rows[i+1][0] if i+1<len(self.rows) else len(self.b)
        return self.b[a:z]
    def metadata(self,i):
        off,typ,tag,key=self.rows[i];d=self.data(i);require(len(d)>=8,'short resource');declared,refs=struct.unpack_from('<2I',d)
        require(8+4*refs<=len(d),'reference array out of bounds')
        return dict(archive=self.path.name,bank=self.bank,index=i,resource_id=(self.bank<<23)|i,offset=self.base+off,size=len(d),type=f'{typ:04x}',tag=f'{tag:08x}',key=f'{key:08x}',declared_size=declared,ref_count=refs,sha256=hashlib.sha256(d).hexdigest())

@contextmanager
def open_big(path):
    with path.open('rb') as f, mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ) as b: yield Big(path,b)

def audio_info(d):
    require(len(d)>=40,'short audio');codec,ch,rate=struct.unpack_from('<HHI',d,8);bits=d[16];n=U32.unpack_from(d,36)[0]
    require(n==len(d)-40,'audio size mismatch');require(ch in (1,2) and rate>0,'invalid audio geometry')
    return codec,ch,rate,bits,n

def pcm_wav(d,path):
    codec,ch,rate,bits,n=audio_info(d);require(codec==1 and bits in (8,16) and n%((bits//8)*ch)==0,'not supported PCM')
    with wave.open(str(path),'wb') as f:f.setnchannels(ch);f.setsampwidth(bits//8);f.setframerate(rate);f.writeframes(d[40:])

def texture(d):
    """Decode base mip only. Other formats intentionally unsupported."""
    from PIL import Image
    require(len(d)>=16,'short texture');w,h,mips,fmt,flag,unused=struct.unpack_from('<HH4B',d,8)
    require(0<w<=4096 and 0<h<=4096 and mips>=1,'invalid dimensions')
    payload=d[16:]; n=w*h
    if fmt==12 and mips==1 and len(payload)==1024+n:
        pal=Image.frombytes('RGBA',(256,1),payload[:1024],'raw','BGRA'); rgba=pal.tobytes();im=Image.frombytes('P',(w,h),payload[1024:]);im.putpalette(rgba,'RGBA');return im.convert('RGBA'),'P8 linear candidate'
    if fmt in (3,4) and len(payload)>=n*4:
        return Image.frombytes('RGBA',(w,h),payload[:n*4],'raw','BGRA'),'BGRA32 linear candidate'
    if fmt==7:
        size=((w+3)//4)*((h+3)//4)*8;require(len(payload)>=size,'short BC1');return Image.frombytes('RGBA',(w,h),payload[:size],'bcn',1),'BC1 linear blocks'
    raise ValueError(f'unsupported texture format {fmt:02x} / {mips} mips')

def audit(root,out):
    out.mkdir(parents=True,exist_ok=True); index=bgl(root/'TORK.bgl'); rows=[]; archives=[];types=collections.Counter();audio=collections.Counter();tex=collections.Counter();exceptions=[];root_status=[]; hashes={}; same=0
    for p in sorted(root.glob('TORK*.big')):
        with open_big(p) as a:
            keys=collections.defaultdict(list)
            for i in range(len(a.rows)):
                m=a.metadata(i);rows.append(m);types[m['type']]+=1;keys[a.rows[i][3]].append(i)
                if m['declared_size']+4!=m['size']:exceptions.append({k:m[k] for k in ('archive','index','type','size','declared_size')})
                if m['type']=='5c36':
                    d=a.data(i);c,ch,rate,bits,n=audio_info(d);audio[f'{c:04x} / {ch}ch / {rate}Hz / {bits}bit']+=1
                    key=hashlib.sha256(d[40:]).hexdigest();same+=n if key in hashes else 0;hashes[key]=n
                if m['type']=='50e1':
                    d=a.data(i);w,h,mi,fmt,flag,unused=struct.unpack_from('<HH4B',d,8);tex[f'{fmt:02x}']+=1
            archives.append(dict(name=p.stem,bank=a.bank,bytes=len(a.b),capacity=a.cap,resources=len(a.rows),data_offset=a.base))
            for e in index:
                if e['name']==p.stem:
                    for r in e['roots']:
                        i=r['resource_id']&0x7fffff; matches=keys.get(r['key'],[])
                        root_status.append(dict(archive=p.stem,root_id=f'{r["resource_id"]:08x}',key=f'{r["key"]:08x}',index=i,bank_match=(r['resource_id']>>23)==a.bank,key_at_index=i<len(a.rows) and a.rows[i][3]==r['key'],key_matches=matches))
    with (out/'resources.csv').open('w',newline='') as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
    names={a['name'] for a in archives}; report=dict(archives=archives,total_resources=len(rows),total_bytes=sum(a['bytes'] for a in archives),types=types,audio=audio,audio_duplicate_payload_bytes=same,texture_formats=tex,size_exceptions=exceptions,bgl=index,missing=[a['name']+'.big' for a in index if a['name'] not in names],root_status=root_status)
    (out/'audit.json').write_text(json.dumps(report,indent=2));return report

def main():
    p=argparse.ArgumentParser();sub=p.add_subparsers(dest='cmd',required=True)
    a=sub.add_parser('audit');a.add_argument('root',type=Path);a.add_argument('out',type=Path)
    for name in ('extract','convert'):
        a=sub.add_parser(name);a.add_argument('archive',type=Path);a.add_argument('index',type=lambda x:int(x,0));a.add_argument('output',type=Path)
    a=p.parse_args()
    if a.cmd=='audit':
        r=audit(a.root,a.out);print(f'{r["total_resources"]} resources; {len(r["missing"])} missing archives; {len(r["size_exceptions"])} size exceptions');return
    with open_big(a.archive) as b:
        require(0<=a.index<len(b.rows),'invalid index');d=b.data(a.index);a.output.parent.mkdir(parents=True,exist_ok=True)
        if a.cmd=='extract':a.output.write_bytes(d)
        elif b.rows[a.index][1]==0x50e1:im,method=texture(d);im.save(a.output);print(method)
        elif b.rows[a.index][1]==0x5c36:pcm_wav(d,a.output)
        else:raise ValueError('unsupported conversion')
if __name__=='__main__':main()
