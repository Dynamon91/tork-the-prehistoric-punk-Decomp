#include "xbox_adpcm.h"
static const int step_table[89]={7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,34,37,41,45,50,55,60,66,73,80,88,97,107,118,130,143,157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,3327,3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,15289,16818,18500,20350,22385,24623,27086,29794,32767};
static const int index_delta[8]={-1,-1,-1,-1,2,4,6,8};
static int clip(int a,int lo,int hi){return a<lo?lo:a>hi?hi:a;}
int tork_xbox_adpcm_mono(const uint8_t in[36],int16_t out[64]){
    int p=in[0]+256*in[1], idx=in[2];if(p>=32768)p-=65536;
    if(idx>88 || in[3])return 0;
    out[0]=(int16_t)p;
    for(int i=0;i<63;i++){
        int n=(in[4+i/2]>>((i&1)*4))&15,s=step_table[idx],d=s/8;
        if(n&1)d+=s/4;
        if(n&2)d+=s/2;
        if(n&4)d+=s;
        p=clip(p+((n&8)?-d:d),-32768,32767);idx=clip(idx+index_delta[n&7],0,88);out[i+1]=(int16_t)p;
    }
    return 1;
}

int tork_xbox_adpcm_stereo(const uint8_t in[72],int16_t out[128]){
    uint8_t mono[36];int16_t pcm[64];
    for(unsigned c=0;c<2;c++){
        for(unsigned j=0;j<4;j++)mono[j]=in[4*c+j];
        for(unsigned g=0;g<8;g++)for(unsigned j=0;j<4;j++)mono[4+4*g+j]=in[8+8*g+4*c+j];
        if(!tork_xbox_adpcm_mono(mono,pcm))return 0;
        for(unsigned i=0;i<64;i++)out[2*i+c]=pcm[i];
    }return 1;
}
