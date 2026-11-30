/* Diagnostic-only range-reduced polynomial, not original x87 implementation. */
float sinf(float x){if(!(x>=-100000.f&&x<=100000.f))return 0.f;const float pi=3.14159265358979323846f; x-=((int)(x/(2.f*pi)))*2.f*pi;if(x>pi)x-=2.f*pi;if(x< -pi)x+=2.f*pi;if(x>pi*.5f)x=pi-x;if(x< -pi*.5f)x=-pi-x;float z=x*x;return x*(1.f+z*(-.1666666667f+z*(.0083333333f+z*(-.0001984127f+z*.0000027557f))));}
float cosf(float x){return sinf(x+1.5707963267948966f);}
