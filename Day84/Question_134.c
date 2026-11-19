/* Q134 */
#include <stdio.h>
int main(void){enum{SUCCESS,FAILURE,TIMEOUT};int x;if(scanf("%d",&x)!=1)return 1;puts(x==SUCCESS?"Success":x==FAILURE?"Failure":x==TIMEOUT?"Timeout":"Invalid");return 0;}