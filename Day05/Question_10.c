#include <stdio.h>
int main(void){ int s; if(scanf("%d",&s)!=1)return 1; printf("%02d:%02d:%02d\n",s/3600,(s%3600)/60,s%60); return 0; }