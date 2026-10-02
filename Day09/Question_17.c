#include <stdio.h>
#include <math.h>
int main(void){ double a,b,c,d; if(scanf("%lf%lf%lf",&a,&b,&c)!=3||a==0)return 1; d=b*b-4*a*c; if(d>0)printf("%.2f %.2f\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a)); else if(d==0)printf("%.2f\n",-b/(2*a)); else puts("Complex roots"); return 0; }