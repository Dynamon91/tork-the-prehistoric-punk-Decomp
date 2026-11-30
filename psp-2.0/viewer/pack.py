from pathlib import Path
import struct
# Minimal PARAM.SFO for a homebrew executable. Aligned PSF entry data.
entries=[('BOOTABLE',0x0404,struct.pack('<I',1),4),('CATEGORY',0x0204,b'MG\0',4),('DISC_ID',0x0204,b'TORK00001\0',16),('TITLE',0x0204,b'Tork PSP Scene Lab\0',128)]
keys=bytearray(); data=bytearray(); rows=[]
for k,t,v,m in entries:
 off=len(keys); keys+=k.encode()+b'\0'; rows.append(struct.pack('<HHIII',off,t,len(v),m,len(data))); data+=v+b'\0'*(m-len(v))
keyoff=20+16*len(rows); dataoff=(keyoff+len(keys)+3)&~3
sfo=struct.pack('<4sIIII',b'\0PSF',0x101,keyoff,dataoff,len(rows))+b''.join(rows)+keys+b'\0'*(dataoff-keyoff-len(keys))+data
elf=Path('TORK_DIAG.elf').read_bytes(); off=40+len(sfo); offsets=[40,off,off,off,off,off,off,off+len(elf)]
Path('EBOOT.PBP').write_bytes(struct.pack('<4sI8I',b'\0PBP',0x10000,*offsets)+sfo+elf)
