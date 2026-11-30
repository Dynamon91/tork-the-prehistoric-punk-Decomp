#include "camera_cut.h"
static float dot(const float a[3],const float b[3]){return a[0]*b[0]+a[1]*b[1]+a[2]*b[2];}
static void cross(const float a[3],const float b[3],float out[3]){out[0]=a[1]*b[2]-a[2]*b[1];out[1]=a[2]*b[0]-a[0]*b[2];out[2]=a[0]*b[1]-a[1]*b[0];}
static float maxf(float a,float b){return a>b?a:b;}
static float minf(float a,float b){return a<b?a:b;}
float tork_camera_cut(const float (*tri)[3][3],unsigned n,const TorkBounds *bounds,const float player[3],float camera_z,float co,float si){
 /* Keep cutoff independent of jump height, to preserve cache coherence. */
 float near=-3.f;const float ray[3]={-.82f*si,-.82f*co,.57f};
 for(int j=-1;j<=1;j++){
  const float target[3]={player[0]+j*.28f*co,player[1]-j*.28f*si,camera_z+.75f};
  float end[3]={target[0]+3.f*ray[0],target[1]+3.f*ray[1],target[2]+3.f*ray[2]};
  for(unsigned i=0;i<n;i++){
   if(i%TORK_COL_BLOCK==0&&!tork_bounds_xy(&bounds[i/TORK_COL_BLOCK],target[0],target[1],end[0],end[1])){i+=TORK_COL_BLOCK-1;continue;}
   const float *a=tri[i][0],*b=tri[i][1],*c=tri[i][2];float e[3],f[3],s[3],p[3],q[3];for(int k=0;k<3;k++){e[k]=b[k]-a[k];f[k]=c[k]-a[k];s[k]=target[k]-a[k];}cross(ray,f,p);float det=dot(e,p);if(det>-1e-6f&&det<1e-6f)continue;float u=dot(s,p)/det;if(u<0||u>1)continue;cross(s,e,q);float v=dot(ray,q)/det;if(v<0||u+v>1)continue;float t=dot(f,q)/det;if(t<.3f||t>3.f)continue;float depth=-.75f*.57f-t*(.82f*.82f+.57f*.57f);near=maxf(near,minf(-.70f,depth+.08f));
  }
 }
 return near;
}
