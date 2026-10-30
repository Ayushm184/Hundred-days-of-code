/* Q124 */
#include <stdio.h>
int main(void){char a[256],b[256];int c;if(scanf("%255s%255s",a,b)!=2)return 1;FILE*x=fopen(a,"rb"),*y=fopen(b,"wb");if(!x||!y)return 1;while((c=fgetc(x))!=EOF)fputc(c,y);fclose(x);fclose(y);return 0;}