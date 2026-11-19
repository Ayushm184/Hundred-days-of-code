/* Q132 */
#include <stdio.h>
int main(void){enum{RED,YELLOW,GREEN};int x;if(scanf("%d",&x)!=1)return 1;puts(x==RED?"Stop":x==YELLOW?"Wait":x==GREEN?"Go":"Invalid");return 0;}