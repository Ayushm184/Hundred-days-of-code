#include <stdio.h>
int main(void){ double a,b,c,m; if(scanf("%lf%lf%lf",&a,&b,&c)!=3)return 1; m=a>b?(a>c?a:c):(b>c?b:c); printf("%.2f\n",m); return 0; }