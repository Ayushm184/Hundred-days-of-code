#include <stdio.h>
#include <math.h>
int main(void){ double p,r,t; if(scanf("%lf%lf%lf",&p,&r,&t)!=3)return 1; printf("Simple Interest: %.2f\nCompound Interest: %.2f\n",p*r*t/100,p*pow(1+r/100,t)-p); return 0; }