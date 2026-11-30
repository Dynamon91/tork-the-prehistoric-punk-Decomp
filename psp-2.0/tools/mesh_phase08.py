"""Conservative extended buffer reader. Flags 2/162/170 encode index-only data.
Flags 129/161 retain variable group bytes (possible bone palettes, not interpreted).
Pairing is a candidate relation based on identical bounds, material references and vertex ranges.
"""
import argparse,collections,json,math,struct
from pathlib import Path
from tork_assets import open_big,require
STRIDES={0x08309207:32,0x0c309207:40,0x00c49207:64,0x0a201263:32}
VERTEX_FLAGS=(1,9,33,129,137,161,169)
INDEX_FLAGS=(2,34,130,162,170)
def decode(d):
    n,=struct.unpack_from('<I',d,4);p=8+4*n
    count,flag,primitive=d[p],d[p+5],d[p+6];index_only=flag in INDEX_FLAGS
    require(count and (index_only or flag in VERTEX_FLAGS),'unsupported flag')
    header_mode,base_vertex,first_index=struct.unpack_from('<HHH',d,p+7);require(header_mode in (0,1,3,16) and first_index==0 and (index_only or base_vertex==0),'unsupported header')
    require(primitive in (0,2,3,34,130,131),'unsupported primitive')
    groups=[];palettes=[];pos=p+13;nv=ni=0;vo=base_vertex
    for g in range(count):
        if g:
            a,b=struct.unpack_from('<HH',d,pos);pos+=4;require(b==ni and (index_only or a==nv),'group offsets');vo=a
        a,b=struct.unpack_from('<HH',d,pos);pos+=4
        if not index_only:
            extra=d[pos];pos+=1;require(flag in (129,137,161,169) or extra==0,'unsupported group bytes');palettes.append(d[pos:pos+extra].hex());pos+=extra
        groups.append((vo,ni,a,b));nv+=a;ni+=b;vo=nv
    require(nv>0 and nv<=65535 and ni<=65535 and all(vo+vc<=65536 for vo,io,vc,ic in groups),'invalid group totals')
    if index_only:
        i,=struct.unpack_from('<H',d,pos);pos+=2;require(i==ni,'index count');v=0;fvf=0;stride=0
    else:
        fvf,v,i=struct.unpack_from('<IHH',d,pos);pos+=8;stride=STRIDES.get(fvf,0)
        require(stride and v==nv and (i==0 or i>=ni),'unsupported vertex format/count')
    end=pos+stride*v;idxend=end+2*i;morphs=[]
    if flag&8 and not index_only:
        q=idxend+24;count_morph,vm=struct.unpack_from('<BH',d,q);q+=3
        require(count_morph>0 and vm==v and q+count_morph*(4+12*v)+2==len(d),'extension extent')
        for _ in range(count_morph):
            key,=struct.unpack_from('<I',d,q);q+=4
            require(all(math.isfinite(f) for xyz in struct.iter_unpack('<3f',d[q:q+12*v]) for f in xyz),'nonfinite extension');morphs.append((key,q));q+=12*v
    else:require(idxend+26==len(d),'tail extent')
    raw=d[pos:end];vertices=[struct.unpack_from('<3f',raw,k*stride) for k in range(v)]
    indices=[x[0] for x in struct.iter_unpack('<H',d[end:idxend])]
    bounds=struct.unpack_from('<6f',d,idxend);require(all(math.isfinite(x) for x in bounds) and all(bounds[k]<=bounds[k+3] for k in range(3)),'invalid bounds')
    require(all(math.isfinite(x) for xyz in vertices for x in xyz),'nonfinite vertex')
    bounds_mismatch=not all(bounds[k]-1e-3<=xyz[k]<=bounds[k+3]+1e-3 for xyz in vertices for k in range(3))
    require(not any(indices[ni:]),'nonzero unused indices')
    if i:require(all(all(vo<=q<vo+vc for q in indices[io:io+ic]) for vo,io,vc,ic in groups),'out-of-range group index')
    return dict(vertices=vertices,indices=indices,groups=groups,palettes=palettes,raw=raw,bounds=bounds,bounds_hex=d[idxend:idxend+24].hex(),primitive=primitive,flag=flag,fvf=fvf,stride=stride,refs=list(struct.unpack_from('<'+'I'*n,d,8)),tail=d[-2:].hex(),index_only=index_only,morphs=morphs,bounds_mismatch=bounds_mismatch,unused_indices=max(0,i-ni))

def audit(root):
    records=[];errors=collections.Counter();by_format=collections.Counter(); lookup=collections.defaultdict(list)
    for path in sorted(root.glob('TORK*.big')):
        with open_big(path) as b:
            for i,r in enumerate(b.rows):
                if r[1]!=0x1e4f:continue
                try:m=decode(b.data(i))
                except (ValueError,struct.error,IndexError) as e:errors[str(e)]+=1;continue
                row={k:m[k] for k in ('flag','primitive','fvf','stride','refs','groups','palettes','bounds_hex','index_only','morphs','bounds_mismatch','unused_indices')};row.update(archive=path.name,index=i,resource_id=(b.bank<<23)|i,vertices=len(m['vertices']),indices=len(m['indices']))
                records.append(row);by_format[f'{m["flag"]:02x}/{m["fvf"]:08x}']+=1
                if not m['index_only']:
                    for g,grp in enumerate(m['groups']):
                        if len(m['refs'])==len(m['groups']):lookup[(path.name,m['bounds_hex'],m['refs'][g],grp[2],m['primitive'])].append((row,g))
    pairs=[];ambiguous=unmatched=0
    for row in records:
        if not row['index_only']:continue
        matches=[]
        if len(row['refs'])==len(row['groups']):
            for g,grp in enumerate(row['groups']):
                c=lookup[(row['archive'],row['bounds_hex'],row['refs'][g],grp[2],row['primitive'])];c=[(r,k) for r,k in c if (r['flag']&~0x28)==(row['flag']&~0x28)-1 and r['groups'][k][0]==grp[0]]
                matches.append(c)
        if not matches or any(not x for x in matches):unmatched+=1;continue
        if any(len(x)!=1 for x in matches):ambiguous+=1;continue
        pairs.append(dict(archive=row['archive'],index=row['index'],groups=[dict(vertex_index=x[0][0]['index'],vertex_group=x[0][1]) for x in matches]))
    return dict(records=records,excluded=dict(errors),formats=dict(by_format),vertex_records=sum(not r['index_only'] for r in records),index_only_records=sum(r['index_only'] for r in records),vertices=sum(r['vertices'] for r in records),indices=sum(r['indices'] for r in records),pairs=pairs,ambiguous=ambiguous,unmatched=unmatched)
if __name__=='__main__':
    p=argparse.ArgumentParser();p.add_argument('root',type=Path);p.add_argument('report',type=Path);a=p.parse_args();r=audit(a.root);a.report.write_text(json.dumps(r,separators=(',',':')));print({k:v for k,v in r.items() if k not in ('records','pairs')},'paired',len(r['pairs']))
