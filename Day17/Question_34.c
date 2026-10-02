#include <stdio.h>
int main(void){ int n,p=1; if(scanf("%d",&n)!=1||n<2)p=0; for(int i=2;i<=n/i;i++)if(n%i==0)p=0; puts(p?"Prime":"Not prime"); return 0; }