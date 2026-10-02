#include <stdio.h>
int main(void){ int a,b; if(scanf("%d%d",&a,&b)!=2)return 1; while(b){int t=a%b;a=b;b=t;} printf("%d\n",a<0?-a:a); return 0; }