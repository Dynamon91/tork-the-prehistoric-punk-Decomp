/* Included by main.c: diagnostic traversal of source-derived, bounded scene cache.
 * Not original contact response or original controls. */
#include "scene_bounds.h"
#include "archive_catalog.h"
#include "scene.h"
#include "campaign_catalog.h"
#include "camera_cut.h"
#include "capsule_collision.h"
#define SV 60000
#define ST 70000
#define SC 20000
#define SX 96
#define TS 64
static float scene_v[SV][5], scene_col[SC][3][3];
static uint16_t scene_t[ST][4];
static uint32_t scene_tex[SX][TS*TS] __attribute__((aligned(16)));
#include "scene_projected.h"
static TorkSceneProjected scene_pr[SV];
typedef char TorkProjectMustBe20Bytes[(sizeof(Project)==20)?1:-1];
static TorkBounds visual_bounds[(ST+TORK_VIS_BLOCK-1)/TORK_VIS_BLOCK], collision_bounds[(SC+TORK_COL_BLOCK-1)/TORK_COL_BLOCK];
static uint8_t projected[SV];
static int spatial_enabled=1;
static unsigned vis_considered,vis_projected,col_considered,col_total;
static unsigned snv,snt,snc,snx,scene_root,steps_ok,steps_blocked,scene_textured,log_writes,capsule_tri_tests,ceiling_tri_tests;
static float spawn[3],camera_angle=0.0f,face_angle=0.0f,scene_tick=0;
static TorkWalk walk;
#define player walk.p
static unsigned scene_slot,scene_variant,scene_clip_id,clip_rejected,sim_ticks,rendered,render_us,max_render_us;
static uint8_t trialbuf[262144];
static const unsigned bank_ids[]={0x278,0x281,0x293,0x2a6};
#define SCENE_SCALE 40.f
static unsigned scene_form=0;
static uint32_t terrain_frame[512*272];static float terrain_depth[480*272],terrain_key[4],camera_z;static int terrain_valid;
static int read_full(int fd,void *buf,unsigned n){uint8_t *p=buf;while(n){int r=sceIoRead(fd,p,n);if(r<=0||(unsigned)r>n)return 0;p+=r;n-=r;}return 1;}
static int scene_load(unsigned choice){if(choice>=SCENE_COUNT)return 0;uint8_t h[36];int f=sceIoOpen(campaign[choice].path,1,0);if(f<0)return 0;int ok=0;if(!read_full(f,h,36)||memcmp(h,"TSC1",4))goto done;scene_root=u32(h+4);if(scene_root!=campaign[choice].root)goto done;snv=u32(h+8);snt=u32(h+12);snc=u32(h+16);snx=u32(h+20);memcpy(spawn,h+24,12);if(!snv||snv>SV||!snt||snt>ST||!snc||snc>SC||snx>SX)goto done;
 if(!read_full(f,scene_v,snv*20)||!read_full(f,scene_t,snt*8)||!read_full(f,scene_col,snc*36)||!read_full(f,scene_tex,snx*TS*TS*4))goto done;
 for(unsigned i=0;i<snv;i++)for(int j=0;j<5;j++)if(!isfinite(scene_v[i][j])||absf(scene_v[i][j])>1e5f)goto done;
 scene_textured=0;for(unsigned i=0;i<snt;i++){for(int j=0;j<3;j++)if(scene_t[i][j]>=snv)goto done;if(scene_t[i][3]!=65535){if(scene_t[i][3]>=snx)goto done;scene_textured++;}}
 for(unsigned i=0;i<snc;i++)for(int j=0;j<3;j++)for(int k=0;k<3;k++)if(!isfinite(scene_col[i][j][k])||absf(scene_col[i][j][k])>1e5f)goto done;
 for(int j=0;j<3;j++)if(!isfinite(spawn[j])||absf(spawn[j])>1e5f)goto done;
 {uint8_t extra;if(sceIoRead(f,&extra,1)!=0)goto done;}if(!tork_collision_spatial_order(scene_col,snc))goto done;tork_visual_bounds(visual_bounds,scene_v,scene_t,snt);tork_collision_bounds(collision_bounds,scene_col,snc);ok=1;
 done:sceIoClose(f);return ok;}
/* Vertical floor query against source collision triangles. Dynamic objects and the original
 * Xbox contact solver are not reconstructed by this diagnostic callback. */
static int ground_range(void*ctx,float x,float y,float low,float high,float *out){(void)ctx;col_total+=snc;float best=-1e20f;for(unsigned i=0;i<snc;i++){if(spatial_enabled&&i%TORK_COL_BLOCK==0&&!tork_bounds_xy(&collision_bounds[i/TORK_COL_BLOCK],x,y,x,y)){i+=TORK_COL_BLOCK-1;continue;}col_considered++;const float *a=scene_col[i][0],*b=scene_col[i][1],*c=scene_col[i][2];if(x<minf(a[0],minf(b[0],c[0]))||x>maxf(a[0],maxf(b[0],c[0]))||y<minf(a[1],minf(b[1],c[1]))||y>maxf(a[1],maxf(b[1],c[1])))continue;float ex=b[0]-a[0],ey=b[1]-a[1],ez=b[2]-a[2],fx=c[0]-a[0],fy=c[1]-a[1],fz=c[2]-a[2],nz=ex*fy-ey*fx,nx=ey*fz-ez*fy,ny=ez*fx-ex*fz;if(absf(nz)<1e-6f||nz*nz<.45f*(nx*nx+ny*ny+nz*nz))continue;float u=((x-a[0])*fy-(y-a[1])*fx)/nz,v=(ex*(y-a[1])-ey*(x-a[0]))/nz;if(u<-.0001f||v<-.0001f||u+v>1.0001f)continue;float h=a[2]+u*ez+v*fz;if(h<=high&&h>=low&&h>best)best=h;}if(best<-1e19f)return 0;*out=best;return 1;}
static int wall_capsule(const float a[3],const float b[3],float radius,float height){
 float x0=minf(a[0],b[0])-radius,x1=maxf(a[0],b[0])+radius;
 float y0=minf(a[1],b[1])-radius,y1=maxf(a[1],b[1])+radius;
 col_total+=snc;
 for(unsigned i=0;i<snc;i++){
  if(spatial_enabled&&i%TORK_COL_BLOCK==0&&!tork_bounds_xy(&collision_bounds[i/TORK_COL_BLOCK],x0,y0,x1,y1)){i+=TORK_COL_BLOCK-1;continue;}
  col_considered++;
  const float*t=scene_col[i][0],*u=scene_col[i][1],*v=scene_col[i][2];
  if(x1<minf(t[0],minf(u[0],v[0]))||x0>maxf(t[0],maxf(u[0],v[0]))||y1<minf(t[1],minf(u[1],v[1]))||y0>maxf(t[1],maxf(u[1],v[1])))continue;
  capsule_tri_tests++;
  if(tork_capsule_sweep_triangle(scene_col[i],a,b,radius,height))return 1;
 }
 return 0;
}
static int wall_cb(void*ctx,const float a[3],const float b[3],float radius,float height){(void)ctx;return wall_capsule(a,b,radius,height);}
static int ceiling_capsule(const float a[3],const float b[3],float radius,float height){
 float x0=minf(a[0],b[0])-radius,x1=maxf(a[0],b[0])+radius;
 float y0=minf(a[1],b[1])-radius,y1=maxf(a[1],b[1])+radius;
 col_total+=snc;
 for(unsigned i=0;i<snc;i++){
  if(spatial_enabled&&i%TORK_COL_BLOCK==0&&!tork_bounds_xy(&collision_bounds[i/TORK_COL_BLOCK],x0,y0,x1,y1)){i+=TORK_COL_BLOCK-1;continue;}
  col_considered++;
  const float*t=scene_col[i][0],*u=scene_col[i][1],*v=scene_col[i][2];
  if(x1<minf(t[0],minf(u[0],v[0]))||x0>maxf(t[0],maxf(u[0],v[0]))||y1<minf(t[1],minf(u[1],v[1]))||y0>maxf(t[1],maxf(u[1],v[1])))continue;
  ceiling_tri_tests++;
  if(tork_capsule_ceiling_sweep_triangle(scene_col[i],a,b,radius,height))return 1;
 }
 return 0;
}
static int ceiling_cb(void*ctx,const float a[3],const float b[3],float radius,float height){(void)ctx;return ceiling_capsule(a,b,radius,height);}
/* Preserve original bank slot and variant ordering. Only select clips whose sampled
 * diagnostic poses are supported; leave every other original reference in the archive. */
static int select_clip(unsigned form,int advance){TorkBig b;TorkAnimBank bank;if(!tork_big_open(&b,BASE "TORK_00_C.big"))return 0;int ok=0;if(!tork_bank_open(&b,bank_ids[form],&bank))goto end;unsigned start=advance?scene_slot:0;for(unsigned off=0;off<bank.count;off++){unsigned slot=(start+off)%bank.count;uint32_t state,n;if(tork_bank_state(&b,&bank,slot,&state,&n)!=1)continue;for(unsigned v=0;v<n;v++){uint32_t id,m;TorkClip c;if(advance&&off==0&&v<=scene_variant)continue;if(!tork_bank_clip(&b,state,v,&id))continue;if(!advance&&id!=forms[form].clip)continue;if(!record(&b,id,0x5c9,trialbuf,sizeof trialbuf,&m)||!tork_clip_open(&c,trialbuf,m)){clip_rejected++;continue;}int good=1;for(int k=0;k<3;k++){TorkPoseStats st;if(!tork_diagnostic_pose(&rig,&c,(c.time_raw-1)*k*.5f,local,world,skin,255,&st)||st.failed||st.unmatched||st.unknown_channels||st.duplicate)good=0;}if(!good){clip_rejected++;continue;}memcpy(clipbuf,trialbuf,m);if(!tork_clip_open(&clip,clipbuf,m))goto end;scene_slot=slot;scene_variant=v;scene_clip_id=id;scene_tick=0;ok=1;goto end;}}end:tork_big_close(&b);return ok;}
static Project project_world(float x,float y,float z,float u,float v,float co,float si){x-=player[0];y-=player[1];z-=camera_z;float a=co*x-si*y,b=si*x+co*y;return (Project){240.f+a*SCENE_SCALE,150.f+(-z*.82f-b*.57f)*SCENE_SCALE,b*.82f-z*.57f,u,v};}
static Project scene_project(unsigned i){return (Project){scene_pr[i].x,scene_pr[i].y,scene_pr[i].z,scene_v[i][3],scene_v[i][4]};}
/* Near plane for indoor diagnostic scenes. Clips projected terrain, not source assets.
 * Orthographic depth is already linear; preserve interpolation for UV and position. */
static float cut_depth=-3.0f;
static unsigned terrain_near(Project a,Project b,Project c,Project out[4]){if(scene_root==0x800001){out[0]=a;out[1]=b;out[2]=c;return 3;}const float near=cut_depth;Project in[3]={a,b,c};unsigned n=0;Project p=in[2];for(int i=0;i<3;i++){Project q=in[i];int pi=p.z>=near,qi=q.z>=near;if(pi!=qi){float t=(near-p.z)/(q.z-p.z);out[n++]=(Project){p.x+(q.x-p.x)*t,p.y+(q.y-p.y)*t,near,p.u+(q.u-p.u)*t,p.v+(q.v-p.v)*t};}if(qi)out[n++]=q;p=q;}return n;}
/* Shared z-buffer; orthographic view, not original camera. Texture pointers have known dimensions. */
static void scene_triangle(Project a,Project b,Project c,const uint32_t *pixels,unsigned tw,unsigned th,uint32_t fallback){if(maxf(a.x,maxf(b.x,c.x))<0||minf(a.x,minf(b.x,c.x))>=480||maxf(a.y,maxf(b.y,c.y))<34||minf(a.y,minf(b.y,c.y))>=246)return;float det=(b.y-c.y)*(a.x-c.x)+(c.x-b.x)*(a.y-c.y);if(absf(det)<.01f)return;float inv=1.f/det;int xa=(int)maxf(0,minf(a.x,minf(b.x,c.x))),xb=(int)minf(479,maxf(a.x,maxf(b.x,c.x))+1),ya=(int)maxf(34,minf(a.y,minf(b.y,c.y))),yb=(int)minf(245,maxf(a.y,maxf(b.y,c.y))+1);float X=b.x-a.x,Y=b.y-a.y,Z=(b.z-a.z)*SCENE_SCALE,U=c.x-a.x,V=c.y-a.y,W=(c.z-a.z)*SCENE_SCALE;float nx=Y*W-Z*V,ny=Z*U-X*W,nz=X*V-Y*U;float norm=sqrtf(nx*nx+ny*ny+nz*nz),l=norm>0?.68f+.32f*absf((nx*.28f-ny*.42f+nz*.86f)/norm):.8f;l=minf(l,1.f);
 for(int j=ya;j<=yb;j++)for(int i=xa;i<=xb;i++){float px=i+.5f-c.x,py=j+.5f-c.y;float u=((b.y-c.y)*px+(c.x-b.x)*py)*inv,v=((c.y-a.y)*px+(a.x-c.x)*py)*inv,w=1.f-u-v;if(u<0||v<0||w<0)continue;float d=u*a.z+v*b.z+w*c.z;if(d>=depth[j*480+i])continue;uint32_t col=fallback;if(pixels){int tx=wrap(u*a.u+v*b.u+w*c.u,tw),ty=wrap(u*a.v+v*b.v+w*c.v,th);col=pixels[ty*tw+tx];if(col>>24<128)continue;}depth[j*480+i]=d;screen[j*512+i]=shade(col,l);}}
static void scene_render_sw(void){float co=cosf(camera_angle),si=sinf(camera_angle);if(walk.grounded)camera_z=player[2];float key[]={player[0],player[1],camera_z,camera_angle};if(!terrain_valid||memcmp(key,terrain_key,sizeof key)){cut_depth=tork_camera_cut(scene_col,snc,collision_bounds,player,camera_z,co,si);rect(0,0,480,272,0xffa6a08b);for(unsigned i=0;i<480*272;i++)depth[i]=1e20f;for(unsigned i=0;i<snv;i++){Project p=project_world(scene_v[i][0],scene_v[i][1],scene_v[i][2],scene_v[i][3],scene_v[i][4],co,si);scene_pr[i]=(TorkSceneProjected){p.x,p.y,p.z};}for(unsigned i=0;i<snt;i++){uint16_t *t=scene_t[i];unsigned tx=t[3];Project poly[4];Project a=scene_project(t[0]),b=scene_project(t[1]),c=scene_project(t[2]);unsigned n=terrain_near(a,b,c,poly);for(unsigned j=1;j+1<n;j++)scene_triangle(poly[0],poly[j],poly[j+1],tx==65535?0:scene_tex[tx],TS,TS,0xff888888);}memcpy(terrain_frame,screen,sizeof screen);memcpy(terrain_depth,depth,sizeof depth);memcpy(terrain_key,key,sizeof key);terrain_valid=1;}else{memcpy(screen,terrain_frame,sizeof screen);memcpy(depth,terrain_depth,sizeof depth);}
 TorkPoseStats st;int animated=pose(scene_tick,&st);float fc=cosf(face_angle),fs=sinf(face_angle);float mn[3]={1e20f,1e20f,1e20f},mx[3]={-1e20f,-1e20f,-1e20f};for(unsigned i=0;i<nv;i++){const float*p=animated?pos[i]:bind[i];for(int k=0;k<3;k++){mn[k]=minf(mn[k],p[k]);mx[k]=maxf(mx[k],p[k]);}}float cx=(mn[0]+mx[0])*.5f,cy=(mn[1]+mx[1])*.5f;for(unsigned i=0;i<nv;i++){const float*p=animated?pos[i]:bind[i];float X=p[0]-cx,Y=p[1]-cy;float x=fc*X-fs*Y,y=fs*X+fc*Y;pr[i]=project_world(player[0]+x,player[1]+y,player[2]+p[2]-mn[2]+.03f,(int16_t)u16(raw[i]+24)/1024.f,(int16_t)u16(raw[i]+26)/1024.f,co,si);}for(unsigned i=0;i<ni;i+=3){int t=imat[i/3];scene_triangle(pr[idx[i]],pr[idx[i+1]],pr[idx[i+2]],t<0?0:tex[t].pix,t<0?0:tex[t].w,t<0?0:tex[t].h,0xffd7b36d);}
 rect(0,0,480,34,0xff392c20);text(8,2,"TORK / MOTION LAB",WHITE);text(8,17,forms[scene_form].name,MUTED);label(160,17,"Slot",scene_slot);label(254,17,"Var",scene_variant);rect(0,246,480,26,0xff392c20);text(8,247,"D-pad move  L/R orbit  Cross form  Start save+exit",WHITE);scene_audio_hud();label(338,3,"Jumps",walk.jumps);label(338,17,"Land",walk.landings);flush();}
#include "scene_ge.h"
/* Explicit benchmark compares identical camera angles and frozen pose, forcing cache misses. */
static void scene_benchmark(void){float old=camera_angle,old_tick=scene_tick;unsigned prev_enabled=ge_enabled;int old_spatial=spatial_enabled;int f=sceIoOpen(BASE "ge_benchmark.txt",0x602,0666);if(f<0)return;logn=0;scene_tick=0;for(unsigned i=0;i<5;i++){camera_angle=(float)i*.25f;for(unsigned mode=0;mode<3;mode++){terrain_valid=0;ge_cache_valid=0;ge_enabled=mode!=0;spatial_enabled=mode==2;vis_considered=mode==0?snt:0;vis_projected=mode==0?snv:0;uint32_t begin=sceKernelGetSystemTimeLow();scene_render();unsigned elapsed=sceKernelGetSystemTimeLow()-begin;append("angle_index=");value(i);append(" mode=");append(mode==0?"SW":mode==1?"GE_LEGACY":"GE_CULL");append(" render_us=");value(elapsed);append(" ge_active=");value(ge_enabled);append(" considered=");value(vis_considered);append(" projected=");value(vis_projected);append("\n");}}sceIoWrite(f,logbuf,logn);sceIoClose(f);camera_angle=old;scene_tick=old_tick;ge_enabled=prev_enabled;spatial_enabled=old_spatial;terrain_valid=0;ge_cache_valid=0;}
#include "scene_checkpoint.h"
static void scene_save(void){int f=sceIoOpen(BASE "scene_result.txt",0x602,0666);if(f<0)return;log_writes++;logn=0;
#define LOG(k,v) append(k "=");value(v);append("\n")
 LOG("audio_choice",sa_selected);LOG("audio_local",sa_local);LOG("audio_variant",sa_variant);LOG("audio_candidates",sa_choice_count(sa_scene));LOG("audio_frames",sa_sent);LOG("audio_errors",sa_errors);LOG("audio_active",sa_channel>=0);LOG("audio_hash",sa_hash);LOG("scene_root",scene_root);LOG("cut_depth_mm",(unsigned)(-cut_depth*1000));LOG("spatial_enabled",spatial_enabled);LOG("vis_considered",vis_considered);LOG("vis_projected",vis_projected);LOG("col_considered",col_considered);LOG("col_total",col_total);LOG("capsule_tri_tests",capsule_tri_tests);LOG("ceiling_tri_tests",ceiling_tri_tests);LOG("ceiling_sweeps",walk.ceiling_sweeps);LOG("ceiling_hits",walk.ceiling_hits);LOG("wall_sweeps",walk.wall_sweeps);LOG("fall_recoveries",walk.fall_recoveries);LOG("ge_active",ge_enabled);LOG("ge_draw_calls",ge_draws);LOG("ge_vertices",ge_nv);LOG("ge_errors",ge_errors);LOG("ge_cache_hits",ge_cache_hits);LOG("ge_cache_misses",ge_cache_misses);LOG("scene_vertices",snv);LOG("scene_triangles",snt);LOG("textured_triangles",scene_textured);LOG("log_writes",log_writes);LOG("collision_triangles",snc);LOG("textures",snx);LOG("accepted_steps",steps_ok);LOG("blocked_steps",walk.blocked);LOG("form",scene_form);LOG("slot",scene_slot);LOG("variant",scene_variant);LOG("clip_id",scene_clip_id);LOG("clip_rejected",clip_rejected);LOG("ticks",sim_ticks);LOG("frames",rendered);LOG("render_us",render_us);LOG("max_render_us",max_render_us);LOG("checkpoint_saves",checkpoint_saves);LOG("checkpoint_restores",checkpoint_restores);LOG("checkpoint_recoveries",checkpoint_recoveries);LOG("checkpoint_failures",checkpoint_failures);LOG("jumps",walk.jumps);LOG("landings",walk.landings);LOG("falls",walk.falls);LOG("grounded",walk.grounded);LOG("height_above_spawn_mm",(unsigned)maxf(0,(player[2]-spawn[2])*1000));
#undef LOG
 sceIoWrite(f,logbuf,logn);sceIoClose(f);}
static void scene_lab(unsigned choice){header();text(8,70,"Loading source-derived scene cache...",WHITE);flush();if(!scene_load(choice)||!load(0)){header();text(8,80,"Scene cache or character missing.",WHITE);text(8,120,"Start: gallery",MUTED);flush();for(;;){Pad p={0};sceCtrlPeekBufferPositive(&p,1);if(p.buttons&8)return;sceKernelDelayThread(50000);}}
 scene_audio_choose(choice);memset(&walk,0,sizeof walk);tork_walk_reset(&walk,spawn);steps_ok=steps_blocked=0;scene_form=0;clip_rejected=sim_ticks=rendered=render_us=max_render_us=0;scene_slot=2;scene_variant=0;scene_clip_id=forms[0].clip;select_clip(0,0);camera_angle=0;face_angle=0;camera_z=spawn[2];terrain_valid=0;ge_cache_valid=0;ge_cache_hits=ge_cache_misses=ge_errors=0;col_considered=col_total=0;capsule_tri_tests=ceiling_tri_tests=0;log_writes=0;checkpoint_saves=checkpoint_restores=checkpoint_recoveries=checkpoint_failures=0;scene_render();scene_save();if(scene_checkpoint_restore(choice)){scene_checkpoint_save(choice);scene_render();scene_save();}else{scene_checkpoint_save(choice);scene_checkpoint_save(choice);}unsigned prev=0x1000;uint32_t last=sceKernelGetSystemTimeLow(),last_log=last,acc=0,last_checkpoint=last;unsigned logged_jumps=0,logged_landings=0,logged_falls=0;int pending_jump=0;
 for(;;){Pad p={0};sceCtrlPeekBufferPositive(&p,1);unsigned k=p.buttons&~prev;prev=p.buttons;if(k&8){scene_audio_stop();scene_checkpoint_save(choice);scene_save();return;}if(k&0x8000)pending_jump=1;int change=0;
 if(k&0x4000){unsigned f=(scene_form+1)%4;if(load(f)){scene_form=f;scene_clip_id=forms[f].clip;select_clip(f,0);}else{load(scene_form);select_clip(scene_form,0);}change=1;}
 if(k&0x2000){if(p.buttons&0x100){if(sa_channel>=0)scene_audio_stop();else scene_audio_start(!!(p.buttons&0x200));}else if(p.buttons&0x200)scene_audio_next();else select_clip(scene_form,1);change=1;}
 if((k&1)&&(p.buttons&0x100)){scene_benchmark();last=sceKernelGetSystemTimeLow();acc=0;change=1;}else if((k&1)&&(p.buttons&0x200)){ge_enabled=!ge_enabled;terrain_valid=0;ge_cache_valid=0;change=1;}else if(k&1){tork_walk_reset(&walk,spawn);scene_tick=0;pending_jump=0;change=1;}
 uint32_t now=sceKernelGetSystemTimeLow(),dt=now-last;last=now;if(dt>250000)dt=250000;acc+=dt;unsigned ticks=0;
 while(acc>=33333&&ticks<8){acc-=33333;ticks++;sim_ticks++;float c=cosf(camera_angle),s=sinf(camera_angle),dx=0,dy=0;if(p.buttons&0x10){dx+=s;dy+=c;face_angle=-camera_angle;}if(p.buttons&0x40){dx-=s;dy-=c;face_angle=3.14159265f-camera_angle;}if(p.buttons&0x20){dx+=c;dy-=s;face_angle=-1.5707963f-camera_angle;}if(p.buttons&0x80){dx-=c;dy+=s;face_angle=1.5707963f-camera_angle;}float norm=sqrtf(dx*dx+dy*dy);if(norm>1){dx/=norm;dy/=norm;}float ox=player[0],oy=player[1],oz=player[2];tork_walk_step(&walk,spawn,dx*.10f,dy*.10f,pending_jump,ground_range,wall_cb,ceiling_cb,0);pending_jump=0;if(player[0]!=ox||player[1]!=oy)steps_ok++;if(player[0]!=ox||player[1]!=oy||player[2]!=oz)change=1;if((p.buttons&0x100)&&!(p.buttons&0x2000)){camera_angle-=.035f;change=1;}if((p.buttons&0x200)&&!(p.buttons&0x2000)){camera_angle+=.035f;change=1;}float delta=1.f;int ended=0;if(tork_clock_advance(clip.time_raw,&scene_tick,&delta,&ended)&&ended)scene_tick=0;}
 scene_audio_pump();
 /* Animate even when stationary. 30 Hz is simulation target, not measured rendering FPS. */
 if(ticks||change){uint32_t begin=sceKernelGetSystemTimeLow();scene_render();render_us=sceKernelGetSystemTimeLow()-begin;if(render_us>max_render_us)max_render_us=render_us;rendered++;uint32_t stamp=sceKernelGetSystemTimeLow();if(stamp-last_checkpoint>=2000000u){scene_checkpoint_save(choice);last_checkpoint=stamp;}if(k||stamp-last_log>=200000u||walk.jumps!=logged_jumps||walk.landings!=logged_landings||walk.falls!=logged_falls){scene_save();last_log=stamp;logged_jumps=walk.jumps;logged_landings=walk.landings;logged_falls=walk.falls;}}sceKernelDelayThread(5000);}}


extern int sceIoLseek32(int, int, int);
#define SOURCE_BGL_BYTES 65536u
#define SOURCE_SCENE_BYTES 262144u
static uint8_t source_bgl_bytes[SOURCE_BGL_BYTES],source_scene_bytes[SOURCE_SCENE_BYTES];
static TorkArchiveCatalog source_catalog;
static TorkArchiveSet source_archives;
typedef struct {
 unsigned catalog_count,root_bank,list_bank,list_count,entity_count;
 unsigned unique_entity_banks,mounted_entity_banks,resolved_entities,missing_entity_banks;
 uint32_t list_id;
} TorkSourceProbeStats;
static int source_probe_read_index(void) {
 int fd=sceIoOpen(BASE "TORK.bgl",1,0);
 if(fd<0)return 0;
 int bytes=sceIoLseek32(fd,0,2);
 if(bytes<=0||(unsigned)bytes>sizeof source_bgl_bytes||
    sceIoLseek32(fd,0,0)<0||
    !read_full(fd,source_bgl_bytes,(unsigned)bytes)) {
  sceIoClose(fd);
  return 0;
 }
 sceIoClose(fd);
 return tork_archive_catalog_parse(source_bgl_bytes,(size_t)bytes,&source_catalog);
}
static int source_probe_run(unsigned choice,TorkSourceProbeStats *stats) {
 uint32_t root,list_id,count,list_resource=0;
 size_t list_bytes=0;
 uint16_t entity_banks[TORK_ARCHIVE_CATALOG_MAX];
 uint32_t bank_count=0;
 int initialized=0;
 if(!stats||choice>=SCENE_COUNT)return 0;
 memset(stats,0,sizeof *stats);
 if(!source_probe_read_index())return 0;
 stats->catalog_count=source_catalog.count;
 if(!tork_archive_set_init(&source_archives,&source_catalog,BASE))return 0;
 initialized=1;
 root=campaign[choice].root;
 stats->root_bank=root>>23;
 if(tork_archive_set_mount(&source_archives,stats->root_bank)!=1)goto fail;
 if(!tork_set_ref(&source_archives.resources,root,0,&list_id)||list_id==TORK_NULL_ID)goto fail;
 stats->list_id=list_id;
 stats->list_bank=list_id>>23;
 if(tork_archive_set_mount(&source_archives,stats->list_bank)!=1)goto fail;
 if(!tork_scene_load(&source_archives.resources,root,source_scene_bytes,
                     sizeof source_scene_bytes,&list_resource,&list_bytes,&count))goto fail;
 stats->list_count=count;
 for(uint32_t i=0;i<count;i++) {
  uint32_t id,tag,bank;
  if(!tork_scene_list_entry(source_scene_bytes,list_bytes,i,&id,&tag))goto fail;
  if((tag&0xffffu)!=0x1c2fu)continue;
  stats->entity_count++;
  bank=id>>23;
  uint32_t j=0;
  while(j<bank_count&&entity_banks[j]!=bank)j++;
  if(j==bank_count) {
   if(bank_count>=TORK_ARCHIVE_CATALOG_MAX)goto fail;
   entity_banks[bank_count++]=(uint16_t)bank;
  }
 }
 stats->unique_entity_banks=bank_count;
 for(uint32_t i=0;i<bank_count;i++) {
  if(tork_archive_set_mount(&source_archives,entity_banks[i])==1)
   stats->mounted_entity_banks++;
  else
   stats->missing_entity_banks++;
 }
 for(uint32_t i=0;i<count;i++) {
  uint32_t id,tag;
  TorkBig *bank;
  TorkResource resource;
  if(!tork_scene_list_entry(source_scene_bytes,list_bytes,i,&id,&tag))goto fail;
  if((tag&0xffffu)!=0x1c2fu)continue;
  if(tork_set_resolve(&source_archives.resources,id,&bank,&resource)==1&&
     resource.type==0x1c2fu)stats->resolved_entities++;
 }
 tork_archive_set_close(&source_archives);
 return 1;
fail:
 if(initialized)tork_archive_set_close(&source_archives);
 return 0;
}
static void scene_source_probe(unsigned choice) {
 TorkSourceProbeStats s;
 int ok=source_probe_run(choice,&s);
 header();
 text(8,42,"SOURCE BIG / ORIGINAL SCENE ROOT PROBE",WHITE);
 text(8,61,campaign[choice].label,ACCENT);
 if(!ok) {
  text(8,94,"Source archive probe could not complete.",WHITE);
  text(8,118,"Check TORK.bgl and the matching TORK_*.big files.",MUTED);
  text(8,140,"Required files: ms0:/PSP/GAME/TORK_VIEW/",MUTED);
 } else {
  label(8,91,"BGL archives",s.catalog_count);
  label(8,111,"Root bank",s.root_bank);
  label(8,131,"Scene list ID",s.list_id);
  label(8,151,"List entries",s.list_count);
  label(8,171,"Entity placements",s.entity_count);
  label(8,191,"Unique entity banks",s.unique_entity_banks);
  label(248,91,"Mounted entity banks",s.mounted_entity_banks);
  label(248,111,"Missing entity banks",s.missing_entity_banks);
  label(248,131,"Resolved placements",s.resolved_entities);
  label(248,151,"Unresolved placements",s.entity_count-s.resolved_entities);
  text(8,220,"Source root/list data only; source geometry is not rendered yet.",MUTED);
  logn=0;
  append("phase=56\nscene=");append(campaign[choice].label);append("\n");
  append("catalog_archives=");value(s.catalog_count);append("\n");
  append("root_bank=");value(s.root_bank);append("\n");
  append("scene_list_id=");value(s.list_id);append("\n");
  append("scene_list_entries=");value(s.list_count);append("\n");
  append("entity_placements=");value(s.entity_count);append("\n");
  append("unique_entity_banks=");value(s.unique_entity_banks);append("\n");
  append("mounted_entity_banks=");value(s.mounted_entity_banks);append("\n");
  append("missing_entity_banks=");value(s.missing_entity_banks);append("\n");
  append("resolved_entity_placements=");value(s.resolved_entities);append("\n");
  int out=sceIoOpen(BASE "source_scene_probe.txt",0x602,0666);
  if(out>=0){sceIoWrite(out,logbuf,logn);sceIoClose(out);}
 }
 text(8,251,"Start: return to scene list",WHITE);
 flush();
 for(;;) {
  Pad p={0};
  sceCtrlPeekBufferPositive(&p,1);
  if(p.buttons&8)return;
  sceKernelDelayThread(50000);
 }
}
