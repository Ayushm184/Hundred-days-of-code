/* Q140 */
#include <stdio.h>
int main(void){enum Gender{MALE,FEMALE,OTHER};int g;if(scanf("%d",&g)!=1)return 1;puts(g==MALE?"Male":g==FEMALE?"Female":"Other");return 0;}