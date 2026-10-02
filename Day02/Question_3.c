#include <stdio.h>
int main(void){ double l,b; if(scanf("%lf%lf",&l,&b)!=2)return 1; printf("Area: %.2f\nPerimeter: %.2f\n",l*b,2*(l+b)); return 0; }