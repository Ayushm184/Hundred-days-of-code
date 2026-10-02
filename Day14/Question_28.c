#include <stdio.h>
int main(void){ int n; long long p=1; if(scanf("%d",&n)!=1)return 1; for(int i=2;i<=n;i+=2)p*=i; printf("%lld\n",p); return 0; }