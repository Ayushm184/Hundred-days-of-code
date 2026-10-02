#include <stdio.h>
int main(void){ long long n; if(scanf("%lld",&n)!=1)return 1; printf("%lld\n",n>0?n*(n+1)/2:0); return 0; }