#include <stdio.h>
int main(void){ long long n,r=0; if(scanf("%lld",&n)!=1)return 1; long long x=n<0?-n:n; while(x){r=r*10+x%10;x/=10;} printf("%lld\n",n<0?-r:r); return 0; }