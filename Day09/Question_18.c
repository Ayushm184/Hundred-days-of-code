#include <stdio.h>
int main(void){ double p; if(scanf("%lf",&p)!=1)return 1; puts(p>=90?"A":p>=80?"B":p>=70?"C":p>=60?"D":"F"); return 0; }