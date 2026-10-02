#include <stdio.h>
int main(void){ long long n,s=0; if(scanf("%lld",&n)!=1)return 1; if(n<0)n=-n; while(n){s+=n%10;n/=10;} printf("%lld\n",s); return 0; }