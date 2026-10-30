/* Q127 */
#include <stdio.h>
#include <ctype.h>
int main(void){FILE*a=fopen("input.txt","r"),*b=fopen("output.txt","w");int c;if(!a||!b)return 1;while((c=fgetc(a))!=EOF)fputc(toupper((unsigned char)c),b);fclose(a);fclose(b);return 0;}