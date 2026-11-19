/* Q137 */
#include <stdio.h>
int main(void){enum{ADMIN,USER,GUEST};int r;if(scanf("%d",&r)!=1)return 1;puts(r==ADMIN?"Administrator":r==USER?"User":r==GUEST?"Guest":"Invalid");return 0;}