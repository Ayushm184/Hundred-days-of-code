/* Q128 */
#include <stdio.h>
#include <ctype.h>
int main(void){FILE*f=fopen("info.txt","r");int c,v=0,n=0;if(!f)return 1;while((c=fgetc(f))!=EOF)if(isalpha(c)){c=tolower(c);if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')v++;else n++;}fclose(f);printf("Vowels: %d\nConsonants: %d\n",v,n);return 0;}