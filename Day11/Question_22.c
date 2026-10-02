#include <stdio.h>
int main(void){ double c,s; if(scanf("%lf%lf",&c,&s)!=2||c==0)return 1; if(s>=c)printf("Profit: %.2f%%\n",(s-c)*100/c); else printf("Loss: %.2f%%\n",(c-s)*100/c); return 0; }