/* Q126 */
#include <stdio.h>
int main(void){char n[256],s[256];if(scanf("%255s",n)!=1)return 1;FILE*f=fopen(n,"r");if(!f){puts("File not found");return 1;}while(fgets(s,sizeof s,f))fputs(s,stdout);fclose(f);return 0;}