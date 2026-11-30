#include "anim_clock.h"
#include <math.h>
int tork_clock_advance(uint16_t duration,float *tick,float *delta,int *ended){if(!duration||!tick||!delta||!ended||!isfinite(*tick)||!isfinite(*delta)||*tick<0||*delta<0)return 0;float next=*tick+*delta;float end=(float)duration-0.0001f;if(!isfinite(next))return 0;*ended=next>=end;if(*ended){*delta=next-duration;*tick=end;}else *tick=next;return 1;}
