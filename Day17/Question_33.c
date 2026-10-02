#include <stdio.h>
#include <math.h>
int main(void){ int n,x,d=0,sum=0; if(scanf("%d",&n)!=1||n<0)return 1; x=n; do{d++;x/=10;}while(x); x=n; do{sum+=(int)pow(x%10,d);x/=10;}while(x); puts(sum==n?"Armstrong":"Not Armstrong"); return 0; }