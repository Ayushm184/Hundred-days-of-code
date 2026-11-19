/* Q136 */
#include <stdio.h>
int main(void){enum{ADD,SUBTRACT,MULTIPLY};int c,a,b;if(scanf("%d%d%d",&c,&a,&b)!=3)return 1;switch(c){case ADD:printf("%d\n",a+b);break;case SUBTRACT:printf("%d\n",a-b);break;case MULTIPLY:printf("%d\n",a*b);break;default:return 1;}return 0;}