#include <stdio.h>
int main(void){ int n; if(scanf("%d",&n)!=1)return 1; puts(n>0?"Positive":n<0?"Negative":"Zero"); return 0; }