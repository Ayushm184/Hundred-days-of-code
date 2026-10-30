/* Q125 */
#include <stdio.h>
int main(void){char f[256],s[512];if(scanf("%255s",f)!=1)return 1;getchar();if(!fgets(s,sizeof s,stdin))return 1;FILE*x=fopen(f,"a");if(!x)return 1;fputs(s,x);fclose(x);return 0;}