/* Q122 */
#include <stdio.h>
int main(void){FILE*f=fopen("info.txt","r");char s[256];if(!f)return 1;while(fgets(s,sizeof s,f))fputs(s,stdout);fclose(f);return 0;}