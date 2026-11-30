/* Native PSP GE backend. Diagnostic orthographic projection and material policy
 * deliberately retained from Phase 30. No original Xbox shader claims. */
extern int sceGeListEnQueue(const void*,void*,int,void*),sceGeListSync(int,int);
extern void sceKernelDcacheWritebackAll(void);
typedef struct {float u,v;uint32_t color;float x,y,z;} GeVertex;
#define GE_MAX_VERT 180000u
#define GE_MAX_WORD 200000u
static GeVertex ge_v[GE_MAX_VERT] __attribute__((aligned(16)));
static uint32_t ge_list[GE_MAX_WORD] __attribute__((aligned(16)));
static uint32_t ge_ui[512*64] __attribute__((aligned(16)));
static unsigned ge_nv,ge_nw,ge_run,ge_draws,ge_errors;
static int ge_enabled=1,ge_bad,ge_cache_valid;
static unsigned ge_cache_nv,ge_cache_nw,ge_cache_draws,ge_cache_hits,ge_cache_misses;
static float ge_key[4];
static const uint32_t*ge_pixels;
static unsigned ge_w,ge_h;
static void gc(unsigned cmd,unsigned val){if(ge_nw>=GE_MAX_WORD){ge_bad=1;return;}ge_list[ge_nw++]=(cmd<<24)|(val&0xffffff);}
static void gaddr(const void*p){unsigned a=(unsigned)(uintptr_t)p;gc(0x10,(a>>8)&0xf0000);gc(1,a);}
static unsigned log2pow(unsigned a){unsigned n=0;while(a>1){a>>=1;n++;}return n;}
static void ge_flush_run(void){unsigned n=ge_nv-ge_run;if(!n)return;while(n){unsigned q=n>65535?65535:n;gaddr(&ge_v[ge_run]);gc(4,(3<<16)|q);ge_draws++;ge_run+=q;n-=q;}}
static void ge_texture(const uint32_t*p,unsigned w,unsigned h){if(p==ge_pixels&&w==ge_w&&h==ge_h)return;ge_flush_run();ge_pixels=p;ge_w=w;ge_h=h;gc(0x1e,p!=0);if(!p)return;if(!w||!h||w>512||h>512||(w&(w-1))||(h&(h-1))||((uintptr_t)p&15)){ge_bad=1;return;}unsigned a=(unsigned)(uintptr_t)p;gc(0xa0,a);gc(0xa8,((a>>8)&0xf0000)|w);gc(0xb8,(log2pow(h)<<8)|log2pow(w));gc(0xcb,0);}
static void ge_vert(Project p,uint32_t c,unsigned tw,unsigned th){if(ge_nv>=GE_MAX_VERT){ge_bad=1;return;}float z=32768.f+p.z*40.f;if(z<0||z>65534){ge_bad=1;return;}ge_v[ge_nv++]=(GeVertex){p.u*tw,p.v*th,c,p.x,p.y,z};}
static float ge_dist(Project p,int e){switch(e){case 0:return p.x;case 1:return 480.f-p.x;case 2:return p.y-34.f;default:return 246.f-p.y;}}
static Project ge_lerp(Project a,Project b,float t){return (Project){a.x+(b.x-a.x)*t,a.y+(b.y-a.y)*t,a.z+(b.z-a.z)*t,a.u+(b.u-a.u)*t,a.v+(b.v-a.v)*t};}
static void ge_tri(Project a,Project b,Project c,const uint32_t*p,unsigned w,unsigned h,uint32_t fallback){
 if(maxf(a.x,maxf(b.x,c.x))<0||minf(a.x,minf(b.x,c.x))>=480||maxf(a.y,maxf(b.y,c.y))<34||minf(a.y,minf(b.y,c.y))>=246)return;
 float det=(b.y-c.y)*(a.x-c.x)+(c.x-b.x)*(a.y-c.y);if(absf(det)<.01f)return;
 float X=b.x-a.x,Y=b.y-a.y,Z=(b.z-a.z)*SCENE_SCALE,U=c.x-a.x,V=c.y-a.y,W=(c.z-a.z)*SCENE_SCALE;float nx=Y*W-Z*V,ny=Z*U-X*W,nz=X*V-Y*U;float norm=sqrtf(nx*nx+ny*ny+nz*nz),l=norm>0?.68f+.32f*absf((nx*.28f-ny*.42f+nz*.86f)/norm):.8f;l=minf(l,1.f);
 Project poly[12]={a,b,c},tmp[12];unsigned n=3;
 if(minf(a.x,minf(b.x,c.x))<0||maxf(a.x,maxf(b.x,c.x))>480||minf(a.y,minf(b.y,c.y))<34||maxf(a.y,maxf(b.y,c.y))>246){for(int e=0;e<4&&n;e++){unsigned m=0;Project prev=poly[n-1];float dp=ge_dist(prev,e);for(unsigned i=0;i<n;i++){Project cur=poly[i];float dc=ge_dist(cur,e);if((dp<0)!=(dc<0))tmp[m++]=ge_lerp(prev,cur,dp/(dp-dc));if(dc>=0)tmp[m++]=cur;prev=cur;dp=dc;}n=m;memcpy(poly,tmp,n*sizeof(Project));}}
 if(n<3)return;ge_texture(p,w,h);uint32_t color=shade(p?0xffffffffu:fallback,l);for(unsigned i=1;i+1<n;i++){ge_vert(poly[0],color,w,h);ge_vert(poly[i],color,w,h);ge_vert(poly[i+1],color,w,h);}
}
static void ge_quad(float x,float y,float w,float h,float u,float v,float tw,float th,uint32_t color){Project a={x,y,0,u,v},b={x+w,y,0,u+tw,v},c={x+w,y+h,0,u+tw,v+th},d={x,y+h,0,u,v+th};ge_vert(a,color,ge_w,ge_h);ge_vert(b,color,ge_w,ge_h);ge_vert(c,color,ge_w,ge_h);ge_vert(a,color,ge_w,ge_h);ge_vert(c,color,ge_w,ge_h);ge_vert(d,color,ge_w,ge_h);}
static int ge_render(void){ge_nv=ge_nw=ge_run=ge_draws=0;ge_bad=0;ge_pixels=0;ge_w=ge_h=0;
 float co=cosf(camera_angle),si=sinf(camera_angle);if(walk.grounded)camera_z=player[2];float key[]={player[0],player[1],camera_z,camera_angle};
 if(ge_cache_valid&&!memcmp(key,ge_key,sizeof key)){ge_nv=ge_run=ge_cache_nv;ge_nw=ge_cache_nw;ge_draws=ge_cache_draws;ge_cache_hits++;}else{ge_cache_misses++;ge_cache_valid=0;cut_depth=tork_camera_cut(scene_col,snc,collision_bounds,player,camera_z,co,si);
 gc(0x13,0);gc(0xd2,3);gc(0x9c,0);gc(0x9d,512);gc(0x9e,0x88000);gc(0x9f,512);gc(0x15,0);gc(0x16,(271<<10)|479);gc(0xd4,0);gc(0xd5,(271<<10)|479);gc(0x4c,0);gc(0x4d,0);for(unsigned i=0x17;i<=0x28;i++)gc(i,0);gc(0xe7,0);gc(0xe8,0);gc(0xe9,0);gc(0xd6,0);gc(0xd7,65535);gc(0x12,0x80019f);gc(0x50,1);gc(0xd3,0x501);
 /* clear color and 16-bit depth with through-mode sprites */
 ge_v[ge_nv++]=(GeVertex){0,0,0xffa6a08b,0,0,65535};ge_v[ge_nv++]=(GeVertex){0,0,0xffa6a08b,480,272,65535};gaddr(ge_v);gc(4,(6<<16)|2);ge_run=ge_nv;gc(0xd3,0);gc(0x23,1);gc(0xde,4);gc(0x22,1);gc(0xdb,7|(128<<8)|(255<<16));gc(0xc0,0);gc(0xc2,0);gc(0xc3,3);gc(0xc6,0);gc(0xc7,0);gc(0xc9,0x100);gc(0xd4,34<<10);gc(0xd5,(245<<10)|479);
 vis_considered=vis_projected=0;float origin[]={player[0],player[1],camera_z};if(spatial_enabled)memset(projected,0,snv);else{for(unsigned i=0;i<snv;i++){Project p=project_world(scene_v[i][0],scene_v[i][1],scene_v[i][2],scene_v[i][3],scene_v[i][4],co,si);scene_pr[i]=(TorkSceneProjected){p.x,p.y,p.z};}vis_projected=snv;}for(unsigned i=0;i<snt;i++){if(spatial_enabled&&i%TORK_VIS_BLOCK==0&&!tork_bounds_screen(&visual_bounds[i/TORK_VIS_BLOCK],origin,co,si,SCENE_SCALE)){i+=TORK_VIS_BLOCK-1;continue;}vis_considered++;uint16_t*t=scene_t[i];if(spatial_enabled)for(int j=0;j<3;j++){unsigned v=t[j];if(!projected[v]){projected[v]=1;Project p=project_world(scene_v[v][0],scene_v[v][1],scene_v[v][2],scene_v[v][3],scene_v[v][4],co,si);scene_pr[v]=(TorkSceneProjected){p.x,p.y,p.z};vis_projected++;}}unsigned tx=t[3];if(scene_root==0x800001)ge_tri(scene_project(t[0]),scene_project(t[1]),scene_project(t[2]),tx==65535?0:scene_tex[tx],TS,TS,0xff888888);else{Project poly[4];unsigned n=terrain_near(scene_project(t[0]),scene_project(t[1]),scene_project(t[2]),poly);for(unsigned j=1;j+1<n;j++)ge_tri(poly[0],poly[j],poly[j+1],tx==65535?0:scene_tex[tx],TS,TS,0xff888888);}}ge_flush_run();if(ge_bad)return 0;ge_cache_nv=ge_nv;ge_cache_nw=ge_nw;ge_cache_draws=ge_draws;memcpy(ge_key,key,sizeof key);ge_cache_valid=1;}
 /* Bind explicitly after cache reuse: the terrain prefix may end with any texture. */
 ge_pixels=(const uint32_t*)1;ge_w=ge_h=0;
 TorkPoseStats st;int animated=pose(scene_tick,&st);float fc=cosf(face_angle),fs=sinf(face_angle);float mn[3]={1e20f,1e20f,1e20f},mx[3]={-1e20f,-1e20f,-1e20f};for(unsigned i=0;i<nv;i++){const float*p=animated?pos[i]:bind[i];for(int k=0;k<3;k++){mn[k]=minf(mn[k],p[k]);mx[k]=maxf(mx[k],p[k]);}}float cx=(mn[0]+mx[0])*.5f,cy=(mn[1]+mx[1])*.5f;for(unsigned i=0;i<nv;i++){const float*p=animated?pos[i]:bind[i];float X=p[0]-cx,Y=p[1]-cy;pr[i]=project_world(player[0]+fc*X-fs*Y,player[1]+fs*X+fc*Y,player[2]+p[2]-mn[2]+.03f,(int16_t)u16(raw[i]+24)/1024.f,(int16_t)u16(raw[i]+26)/1024.f,co,si);}for(unsigned i=0;i<ni;i+=3){int t=imat[i/3];ge_tri(pr[idx[i]],pr[idx[i+1]],pr[idx[i+2]],t<0?0:tex[t].pix,t<0?0:tex[t].w,t<0?0:tex[t].h,0xffd7b36d);}ge_flush_run();
 /* Draw original diagnostic HUD via a small GE texture; never overwrite the GE scene with CPU framebuffer copies. */
 rect(0,0,480,34,0xff392c20);text(8,2,"TORK / GE MOTION LAB",WHITE);text(8,17,forms[scene_form].name,MUTED);label(160,17,"Slot",scene_slot);label(254,17,"Var",scene_variant);rect(0,246,480,26,0xff392c20);text(8,247,"D-pad move  L/R orbit  Cross form",WHITE);scene_audio_hud();label(338,3,"Jumps",walk.jumps);label(338,17,"Land",walk.landings);
 memcpy(ge_ui,screen,512*34*4);memcpy(ge_ui+512*34,screen+512*246,512*26*4);gc(0x23,0);gc(0x22,0);gc(0xd4,0);gc(0xd5,(271<<10)|479);ge_texture(ge_ui,512,64);gc(0xc9,0x103);ge_quad(0,0,480,34,0,0,480.f/512,34.f/64,0xffffffff);ge_quad(0,246,480,26,0,34.f/64,480.f/512,26.f/64,0xffffffff);ge_flush_run();gc(0x0f,0);gc(0x0c,0);if(ge_bad)return 0;sceKernelDcacheWritebackAll();int id=sceGeListEnQueue(ge_list,0,-1,0);if(id<0)return 0;if(sceGeListSync(id,0)<0)return 0;sceDisplayWaitVblankStart();sceDisplaySetFrameBuf((void*)0x04000000,512,3,1);return 1;}
static void scene_render(void){if(ge_enabled){if(ge_render())return;ge_errors++;ge_enabled=0;terrain_valid=0;ge_cache_valid=0;}scene_render_sw();}
