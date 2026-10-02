#include <stdio.h>
int main(void){ long long a,b; if(scanf("%lld%lld",&a,&b)!=2)return 1; a^=b;b^=a;a^=b; printf("%lld %lld\n",a,b); return 0; }