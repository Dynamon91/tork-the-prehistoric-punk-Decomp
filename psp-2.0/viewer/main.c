#include <stdint.h>
#include <string.h>
#include <math.h>
#include "big_reader.h"
#include "archive_catalog.h"
#include "render_buffer.h"
#include "entity_model.h"
#include "model_table.h"
#include "resource_set.h"
#include "pose.h"
#include "skin.h"
#include "anim_bank.h"
#include "anim_clock.h"
#include "traversal.h"
#include "font.h"
extern int sceDisplaySetMode(int,int,int),sceDisplaySetFrameBuf(void*,int,int,int),sceDisplayWaitVblankStart(void),sceKernelDelayThread(int),sceIoOpen(const char*,int,int),sceIoClose(int),sceIoWrite(int,const void*,unsigned),sceIoRead(int,void*,unsigned),sceIoLseek32(int,int,int);
typedef struct {uint32_t stamp,buttons;uint8_t lx,ly,reserved[6];} Pad;
extern int sceCtrlPeekBufferPositive(Pad*,int);
extern uint32_t sceKernelGetSystemTimeLow(void);
#define BASE "ms0:/PSP/GAME/TORK_VIEW/"
#define NV 5000
#define NI 20000
#define NT 6
#define BG 0xff211d18u
#define WHITE 0xfff0eee7u
#define MUTED 0xffc3b5a5u
#define ACCENT 0xffd2b26fu
/* Separate CPU and GE framebuffers so buffered PPSSPP does not display stale GE frames. */
static volatile uint32_t *fb=(void*)0x44110000;
static uint32_t screen[512*272];static float depth[480*272];
static uint8_t raw[NV][32],bonebuf[65536],clipbuf[262144],bc[512*512];
static float bind[NV][3],pos[NV][3],local[255*16],world[255*16],skin[255*16];
static uint8_t joint[NV][3];static uint16_t idx[NI];static int8_t imat[NI/3];
static struct {unsigned id,w,h;uint32_t pix[512*512] __attribute__((aligned(16)));} tex[NT];
static TorkRig rig;static TorkClip clip;static TorkRenderBuffer mesh;
static unsigned nv,ni,nt,loaded,textris;static float lo[3],hi[3];static char logbuf[2048];static unsigned logn;
static const struct {const char *name;uint32_t rig,clip;} forms[]={
 {"Tork",0x6b2,0x166f},
 {"Yeti",0x896,0x1741},
 {"Armadillo",0xa2a,0x17af},
 {"Flying squirrel",0xbad,0x17fa}};
#define FORM_COUNT (sizeof(forms)/sizeof(forms[0]))
static TorkEntityAssets form_assets[FORM_COUNT];
static uint8_t form_assets_ready[FORM_COUNT];
#define GALLERY_BGL_MAX 65536u
static uint8_t gallery_bgl[GALLERY_BGL_MAX];
static TorkArchiveCatalog gallery_catalog;
static uint16_t u16(const uint8_t*p){return p[0]|p[1]<<8;}
static uint32_t u32(const uint8_t*p){return (uint32_t)p[0]|(uint32_t)p[1]<<8|(uint32_t)p[2]<<16|(uint32_t)p[3]<<24;}
static void rect(int x,int y,int w,int h,uint32_t c){for(int j=y;j<y+h;j++)for(int i=x;i<x+w;i++)if(i>=0&&i<480&&j>=0&&j<272)screen[j*512+i]=c;}
static void text(int x,int y,const char*s,uint32_t c){for(;*s;s++,x+=8)if(*s>=32&&*s<=126)for(int j=0;j<14;j++)for(int i=0;i<8;i++)if(font[*s-32][j]&(1<<i))rect(x+i,y+j,1,1,c);}
static void append(const char*s){while(*s&&logn<sizeof(logbuf)-1)logbuf[logn++]=*s++;}
static void num(unsigned n,char*b){char tmp[12];unsigned i=0;do{tmp[i++]='0'+n%10;n/=10;}while(n);unsigned j=0;while(i)b[j++]=tmp[--i];b[j]=0;}
static void value(unsigned n){char b[16];num(n,b);append(b);}
static unsigned slen(const char*s){unsigned n=0;while(s[n])n++;return n;}
static void label(int x,int y,const char*s,unsigned v){char b[16];num(v,b);text(x,y,s,MUTED);text(x+8*(slen(s)+1),y,b,WHITE);}
static void flush(void){sceDisplayWaitVblankStart();for(unsigned i=0;i<512*272;i++)fb[i]=screen[i];sceDisplaySetFrameBuf((void*)0x04110000,512,3,1);}
static uint32_t rgb(unsigned r,unsigned g,unsigned b){return 0xff000000u|r|(g<<8)|(b<<16);}
static uint32_t c565(unsigned v){unsigned r=(v>>11)&31,g=(v>>5)&63,b=v&31;return rgb((r<<3)|(r>>2),(g<<2)|(g>>4),(b<<3)|(b>>2));}
static uint32_t mix(uint32_t a,uint32_t b,unsigned wa,unsigned wb,unsigned d){return rgb(((a&255)*wa+(b&255)*wb)/d,(((a>>8)&255)*wa+((b>>8)&255)*wb)/d,(((a>>16)&255)*wa+((b>>16)&255)*wb)/d);}
static int gallery_read_catalog(void){
 int fd=sceIoOpen(BASE "TORK.bgl",1,0);
 if(fd<0)return 0;
 int bytes=sceIoLseek32(fd,0,2);
 if(bytes<=0||(unsigned)bytes>sizeof gallery_bgl||sceIoLseek32(fd,0,0)<0){sceIoClose(fd);return 0;}
 unsigned done=0;
 while(done<(unsigned)bytes){int got=sceIoRead(fd,gallery_bgl+done,(unsigned)bytes-done);if(got<=0){sceIoClose(fd);return 0;}done+=(unsigned)got;}
 int closed=sceIoClose(fd);
 return closed>=0&&tork_archive_catalog_parse(gallery_bgl,done,&gallery_catalog);
}
/* For two layered materials, select the visually identified original color atlas.
 * This is a diagnostic choice, not a recovered material/shader binding rule. */
static int load_texture(TorkArchiveSet*archives,uint32_t mat){
 TorkBig *material_bank,*texture_bank;TorkResource r,t;uint8_t h[16],id[4];
 if(tork_archive_set_resolve(archives,mat,&material_bank,&r)!=1||r.type!=0x3434||r.size<8||!tork_big_read(material_bank,&r,0,h,8))return -1;
 unsigned n=u32(h+4),tid=0,count=0;if(n>(r.size-8)/4)return -1;
 for(unsigned i=0;i<n;i++){
  if(!tork_big_read(material_bank,&r,8+4*i,id,4))return -1;
  uint32_t q=u32(id);if(q==TORK_NULL_ID)continue;
  TorkBig *candidate_bank;TorkResource candidate;
  if(tork_archive_set_resolve(archives,q,&candidate_bank,&candidate)!=1)continue;
  if(candidate.type==0x50e1){if(!count)tid=q;else if(tid!=q)count=2;if(count<2)count=1;}
 }
 if(count!=1){if(mat==0x630)tid=0x1652;else if(mat==0x173e)tid=0x1aff;else return -1;}
 for(unsigned i=0;i<nt;i++)if(tex[i].id==tid)return i;
 if(nt==NT||tork_archive_set_resolve(archives,tid,&texture_bank,&t)!=1||t.type!=0x50e1||t.size<16||!tork_big_read(texture_bank,&t,0,h,16)||(h[13]!=7&&h[13]!=9))return -1;
 unsigned mode=h[13],w=u16(h+8),hh=u16(h+10);if(!w||!hh||w>512||hh>512||(w%4)||(hh%4)||!tork_big_read(texture_bank,&t,16,bc,mode==7?w*hh/2:w*hh))return -1;
 unsigned p=0;for(unsigned y=0;y<hh;y+=4)for(unsigned x=0;x<w;x+=4){unsigned cpos=p+(mode==9?8:0),a=u16(bc+cpos),z=u16(bc+cpos+2),bits=u32(bc+cpos+4);uint32_t c[4]={c565(a),c565(z),0,0};if(a>z||mode==9){c[2]=mix(c[0],c[1],2,1,3);c[3]=mix(c[0],c[1],1,2,3);}else{c[2]=mix(c[0],c[1],1,1,2);c[3]=0;}unsigned alpha[8]={0};if(mode==9){alpha[0]=bc[p];alpha[1]=bc[p+1];if(alpha[0]>alpha[1])for(unsigned i=1;i<=6;i++)alpha[i+1]=((7-i)*alpha[0]+i*alpha[1])/7;else{for(unsigned i=1;i<=4;i++)alpha[i+1]=((5-i)*alpha[0]+i*alpha[1])/5;alpha[6]=0;alpha[7]=255;}}for(unsigned j=0;j<16;j++){uint32_t col=c[(bits>>(2*j))&3];if(mode==9){unsigned ai=j*3,byte=ai/8,v=bc[p+2+byte];if(byte<5)v|=(unsigned)bc[p+3+byte]<<8;col=(col&0xffffffu)|(alpha[(v>>(ai%8))&7]<<24);}if(mat==0x630||mat==0x173e)col|=0xff000000u;tex[nt].pix[(y+j/4)*w+x+j%4]=col;}p+=mode==9?16:8;}
 tex[nt].id=tid;tex[nt].w=w;tex[nt].h=hh;return nt++;
}
static int record(TorkArchiveSet*archives,uint32_t id,unsigned type,void*out,unsigned max,unsigned*size){TorkBig*b;TorkResource r;if(tork_archive_set_resolve(archives,id,&b,&r)!=1||r.type!=type||r.size>max||!tork_big_read(b,&r,0,out,r.size))return 0;*size=r.size;return 1;}
static int load(unsigned f){
 TorkArchiveSet archives;TorkResource model_resource;TorkEntityAssets assets;TorkBig *model_bank;TorkModelTable table;unsigned n,m,mesh_count=0;int archive_ready=0;nv=ni=nt=textris=0;
 if(f>=FORM_COUNT||!gallery_read_catalog()||!tork_archive_set_init(&archives,&gallery_catalog,BASE))return 0;
 archive_ready=1;
 if(tork_archive_set_mount(&archives,0)!=1||!record(&archives,forms[f].rig,0x4d65,bonebuf,sizeof bonebuf,&n)||!record(&archives,forms[f].clip,0x5c9,clipbuf,sizeof clipbuf,&m)||!tork_rig_open(&rig,bonebuf,n)||!tork_clip_open(&clip,clipbuf,m))goto fail;
 if(!form_assets_ready[f]){
  if(tork_entity_find_by_rig(&archives.resources,forms[f].rig,&assets)!=1)goto fail;
  form_assets[f]=assets;form_assets_ready[f]=1;
 }
 assets=form_assets[f];
 if(tork_archive_set_resolve(&archives,assets.model,&model_bank,&model_resource)!=1||model_resource.type!=0x1df4||!tork_model_open(model_bank,&model_resource,&table)||!table.slots||!table.variants)goto fail;
 for(unsigned slot=0;slot<table.slots;slot++){
  TorkBig *mesh_bank;TorkResource mesh_resource;uint32_t mesh_id;uint8_t hdr[8],v[4];
  if(!tork_model_mesh(model_bank,&model_resource,&table,0,slot,&mesh_id))goto fail;
  if(mesh_id==TORK_NULL_ID)continue;
  if(tork_archive_set_resolve(&archives,mesh_id,&mesh_bank,&mesh_resource)!=1)goto fail;
  int resolved=tork_entity_mesh_resource(&archives.resources,&assets,0,slot,&mesh_bank,&mesh_resource,0);
  if(resolved==0)continue;
  if(resolved<0||!tork_render_open(mesh_bank,&mesh_resource,&mesh)||mesh.fvf!=0x0a201263||mesh.index_only||mesh.primitive!=0||mesh.used_index_count%3||nv+mesh.vertex_count>NV||ni+mesh.used_index_count>NI||!tork_render_vertices(mesh_bank,&mesh_resource,&mesh,0,mesh.vertex_count,raw+nv)||!tork_render_indices(mesh_bank,&mesh_resource,&mesh,0,mesh.used_index_count,idx+ni)||!tork_big_read(mesh_bank,&mesh_resource,0,hdr,8)||u32(hdr+4)!=mesh.group_count)goto fail;
  mesh_count++;
  for(unsigned g=0;g<mesh.group_count;g++){
   TorkRenderGroup *p=&mesh.groups[g];TorkPalette pal;uint8_t palette[255];
   if(p->index_count%3||!tork_skin_palette(mesh_bank,&mesh_resource,&mesh,g,&pal,palette)||!tork_big_read(mesh_bank,&mesh_resource,8+4*g,v,4))goto fail;
   int tx=load_texture(&archives,u32(v));
   for(unsigned i=p->first_vertex;i<p->first_vertex+p->vertex_count;i++){
    uint8_t *s=raw[nv+i];if(s[16]+s[17]+s[18]!=255)goto fail;
    for(unsigned k=0;k<3;k++){if(s[16+k]&&(s[20+k]>=pal.count||palette[s[20+k]]>=rig.count))goto fail;joint[nv+i][k]=s[16+k]?palette[s[20+k]]:0;}
    memcpy(bind[nv+i],s,12);for(unsigned k=0;k<3;k++)if(!isfinite(bind[nv+i][k]))goto fail;
   }
   for(unsigned i=p->first_index;i<p->first_index+p->index_count;i++){if(idx[ni+i]<p->first_vertex||idx[ni+i]>=p->first_vertex+p->vertex_count)goto fail;idx[ni+i]+=nv;}
   for(unsigned i=p->first_index;i<p->first_index+p->index_count;i+=3)imat[(ni+i)/3]=tx;
   if(tx>=0)textris+=p->index_count/3;
  }
  nv+=mesh.vertex_count;ni+=mesh.used_index_count;
 }
 tork_archive_set_close(&archives);archive_ready=0;for(unsigned k=0;k<3;k++){lo[k]=1e20f;hi[k]=-1e20f;}for(unsigned i=0;i<nv;i++)for(unsigned k=0;k<3;k++){if(bind[i][k]<lo[k])lo[k]=bind[i][k];if(bind[i][k]>hi[k])hi[k]=bind[i][k];}
 if(!nv||!ni||!mesh_count)return 0;
 return 1;
 fail:if(archive_ready)tork_archive_set_close(&archives);return 0;
}
static int pose(float tick,TorkPoseStats *s){if(!tork_diagnostic_pose(&rig,&clip,tick,local,world,skin,255,s)||s->failed||s->unmatched||s->unknown_channels)return 0;for(unsigned i=0;i<nv;i++){float *p=pos[i];p[0]=p[1]=p[2]=0;for(unsigned j=0;j<3;j++){float w=raw[i][16+j]/255.f;const float*m=skin+16*joint[i][j];for(unsigned k=0;k<3;k++)p[k]+=w*(bind[i][0]*m[k]+bind[i][1]*m[4+k]+bind[i][2]*m[8+k]+m[12+k]);}for(unsigned k=0;k<3;k++)if(!isfinite(p[k])||p[k]>1e6f||p[k]<-1e6f)return 0;}return 1;}
typedef struct {float x,y,z,u,v;} Project;static Project pr[NV];
static float absf(float a){return a<0?-a:a;}static float minf(float a,float b){return a<b?a:b;}static float maxf(float a,float b){return a>b?a:b;}static int wrap(float x,unsigned n){float q=x-(int)x;if(q<0)q+=1.f;int p=(int)(q*n);return p<(int)n?p:0;}
static uint32_t shade(uint32_t c,float l){return rgb((unsigned)((c&255)*l),(unsigned)(((c>>8)&255)*l),(unsigned)(((c>>16)&255)*l));}
static void draw(int x,int y,int w,int h,float angle,int animated){float c=cosf(angle),s=sinf(angle);float low[3],high[3];memcpy(low,lo,12);memcpy(high,hi,12);if(animated&&h<100){for(int k=0;k<3;k++){low[k]=1e20f;high[k]=-1e20f;}for(unsigned i=0;i<nv;i++)for(int k=0;k<3;k++){low[k]=minf(low[k],pos[i][k]);high[k]=maxf(high[k],pos[i][k]);}}float cx=(high[0]+low[0])*.5f,cy=(high[1]+low[1])*.5f,cz=(high[2]+low[2])*.5f;float extent=maxf(high[2]-low[2],maxf(high[0]-low[0],high[1]-low[1]));float scale=(minf(w,h)-16)/maxf(extent,.01f),ax=0,ay=0;if(h<100){float mnx=1e20f,mny=1e20f,mxx=-1e20f,mxy=-1e20f;for(unsigned i=0;i<nv;i++){const float*p=animated?pos[i]:bind[i];float X=p[0]-cx,Y=p[1]-cy,Z=p[2]-cz;float a=c*X-s*Y,b=s*X+c*Y,q=-Z+b*.12f;mnx=minf(mnx,a);mxx=maxf(mxx,a);mny=minf(mny,q);mxy=maxf(mxy,q);}scale=minf((w-8)/maxf(mxx-mnx,.01f),(h-5)/maxf(mxy-mny,.01f));ax=(mnx+mxx)*.5f;ay=(mny+mxy)*.5f;}for(unsigned i=0;i<nv;i++){const float*p=animated?pos[i]:bind[i];float X=p[0]-cx,Y=p[1]-cy,Z=p[2]-cz;float a=c*X-s*Y,b=s*X+c*Y;pr[i]=(Project){x+w*.5f+(a-ax)*scale,y+h*.5f+(-Z+b*.12f-ay)*scale,b,(int16_t)u16(raw[i]+24)/1024.f,(int16_t)u16(raw[i]+26)/1024.f};}for(int j=y;j<y+h;j++)for(int i=x;i<x+w;i++)depth[j*480+i]=1e20f;
 for(unsigned k=0;k<ni;k+=3){Project a=pr[idx[k]],b=pr[idx[k+1]],c=pr[idx[k+2]];float det=(b.y-c.y)*(a.x-c.x)+(c.x-b.x)*(a.y-c.y);if(absf(det)<.01f)continue;float inv=1.f/det;int xa=(int)maxf(x,minf(a.x,minf(b.x,c.x))),xb=(int)minf(x+w-1,maxf(a.x,maxf(b.x,c.x))+1);int ya=(int)maxf(y,minf(a.y,minf(b.y,c.y))),yb=(int)minf(y+h-1,maxf(a.y,maxf(b.y,c.y))+1);float X=b.x-a.x,Y=b.y-a.y,Z=(b.z-a.z)*scale,U=c.x-a.x,V=c.y-a.y,W=(c.z-a.z)*scale;float nx=Y*W-Z*V,ny=Z*U-X*W,nz=X*V-Y*U;float norm=sqrtf(nx*nx+ny*ny+nz*nz);float l=norm>0?.57f+.43f*absf((nx*.28f-ny*.42f+nz*.86f)/norm):.7f;l=minf(l,1.f);int ti=imat[k/3];for(int j=ya;j<=yb;j++)for(int i=xa;i<=xb;i++){float px=i+.5f-c.x,py=j+.5f-c.y;float u=((b.y-c.y)*px+(c.x-b.x)*py)*inv,v=((c.y-a.y)*px+(a.x-c.x)*py)*inv,z=1.f-u-v;if(u<0||v<0||z<0)continue;float d=u*a.z+v*b.z+z*c.z;if(d>=depth[j*480+i])continue;uint32_t color=0xffd7b36du;if(ti>=0){unsigned tw=tex[ti].w,th=tex[ti].h;int tx=wrap(u*a.u+v*b.u+z*c.u,tw),ty=wrap(u*a.v+v*b.v+z*c.v,th);color=tex[ti].pix[ty*tw+tx];if((color>>24)<128)continue;}depth[j*480+i]=d;screen[j*512+i]=shade(color,l);}}
}
static void save(void){int f=sceIoOpen(BASE "viewer_result.txt",0x602,0666);if(f>=0){sceIoWrite(f,logbuf,logn);sceIoClose(f);}}
static void header(void){rect(0,0,480,272,BG);rect(0,0,480,36,0xff392c20);text(8,4,"TORK / NATIVE CHARACTER LAB",WHITE);text(8,19,"Original meshes / candidate material+pose",MUTED);}
#include "scene_audio.h"
#include "scene_lab.h"
#include "audio_lab.h"
static void scene_picker(void){unsigned selected=0,prev=0x8000;int redraw=1;for(;;){Pad p={0};sceCtrlPeekBufferPositive(&p,1);unsigned k=p.buttons&~prev;prev=p.buttons;if(k&8)return;if(k&0x10){selected=(selected+SCENE_COUNT-1)%SCENE_COUNT;redraw=1;}if(k&0x40){selected=(selected+1)%SCENE_COUNT;redraw=1;}if(k&0x80){selected=(selected+SCENE_COUNT-8)%SCENE_COUNT;redraw=1;}if(k&0x20){selected=(selected+8)%SCENE_COUNT;redraw=1;}if(k&0x1000){scene_lab(selected);prev=0x1000|8;redraw=1;}if(k&0x8000){scene_source_probe(selected);prev=0x8000|8;redraw=1;}if(redraw){header();text(8,44,"ORIGINAL SCENE PATCH SELECTOR",WHITE);text(8,60,"Diagnostic extracts - not complete levels",MUTED);unsigned start=(selected/8)*8;for(unsigned i=start;i<start+8&&i<SCENE_COUNT;i++){int y=82+(i-start)*19;if(i==selected)rect(6,y-1,468,18,0xff56463a);label(12,y,"Patch",i+1);text(135,y,campaign[i].label,i==selected?WHITE:MUTED);label(380,y,"Audio",sa_choice_count(i));}text(8,235,"Triangle: cached TSC1 scene lab",WHITE);text(8,251,"Square: original BIG probe | Start: back",WHITE);flush();redraw=0;}sceKernelDelayThread(25000);}}
int main(void){sceDisplaySetMode(0,480,272);sceDisplaySetFrameBuf((void*)0x04000000,512,3,1);header();text(10,80,"Loading original archive...",WHITE);flush();unsigned ok=0;for(unsigned f=0;f<4;f++){int x=8+(f%2)*236,y=40+(f/2)*105;rect(x,y,228,101,0xff302820);text(x+5,y+2,forms[f].name,WHITE);if(!load(f)){text(x+8,y+30,"LOAD FAILED",0xff7777ff);append(forms[f].name);append(" LOAD FAILED\n");continue;}TorkPoseStats st;float tick=(clip.time_raw-1)*.45f;unsigned steps=0;for(unsigned j=0;j<9;j++){TorkPoseStats ss;if(pose((clip.time_raw-1)*j/8.f,&ss))steps++;}int p=pose(tick,&st);draw(x+3,y+18,222,80,.22f,p);append(forms[f].name);append(" vertices=");value(nv);append(" triangles=");value(ni/3);append(" textured=");value(textris);append(" bones=");value(rig.count);append(" pose=");value(p);append(" applied=");value(st.applied);append(" failed=");value(st.failed);append(" tick_checks=");value(steps);append("/9\n");if(p)ok++;flush();}rect(0,250,480,22,0xff392c20);text(8,253,"Cross view | Triangle scene | Square all | Select audio",WHITE);append("pose_pass=");value(ok);append("/4\n");save();flush();static uint32_t gallery[512*272];memcpy(gallery,screen,sizeof gallery);unsigned f=0;float angle=.22f,tick=0;int detail=0,animated=1,play=0;unsigned prev=0;for(;;){Pad p={0};sceCtrlPeekBufferPositive(&p,1);unsigned k=p.buttons&~prev;prev=p.buttons;int change=0;if((k&1)&&!detail){audio_lab();memcpy(screen,gallery,sizeof gallery);flush();}if(k&0x8){detail=0;play=0;memcpy(screen,gallery,sizeof gallery);flush();}if((k&0x8000)&&!detail){scene_picker();detail=0;play=0;memcpy(screen,gallery,sizeof gallery);flush();}if(k&0x1000){scene_lab((p.buttons&0x100)?1:(p.buttons&0x200)?2:0);detail=0;play=0;memcpy(screen,gallery,sizeof gallery);flush();}if(k&0x4000){detail=1;loaded=load(f);tick=0;change=1;}if(detail){if(k&0x10){f=(f+3)%4;loaded=load(f);tick=0;change=1;}if(k&0x40){f=(f+1)%4;loaded=load(f);tick=0;change=1;}if(k&0x80){angle-=.3f;change=1;}if(k&0x20){angle+=.3f;change=1;}if(k&0x100){if(loaded){tick+=2.f;if(tick>=clip.time_raw)tick=0;}change=1;}if(k&0x200){animated=!animated;play=0;change=1;}if(k&0x8000){play=!play;animated=1;change=1;}if(play&&loaded){tick+=1.f;if(tick>=clip.time_raw)tick=0;change=1;}if(change){header();text(10,43,forms[f].name,WHITE);if(loaded){TorkPoseStats st;int a=animated&&pose(tick,&st);draw(8,61,300,186,angle,a);label(320,76,"Verts",nv);label(320,94,"Tris",ni/3);label(320,112,"Bones",rig.count);label(320,130,"Tex tris",textris);label(320,148,"Tick",(unsigned)tick);text(320,172,a?"POSE":"BIND",ACCENT);text(320,190,"L: step",MUTED);text(320,205,"R: bind",MUTED);text(320,220,"Square: play",MUTED);}else text(10,100,"Archive load failed",WHITE);text(8,252,"Up/down form | Left/right orbit | Start",MUTED);flush();}}sceKernelDelayThread(25000);}return 0;}
