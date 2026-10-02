#include <stdio.h>
int main(void){ double a,b,c; if(scanf("%lf%lf%lf",&a,&b,&c)!=3)return 1; puts(a==b&&b==c?"Equilateral":a==b||b==c||a==c?"Isosceles":"Scalene"); return 0; }