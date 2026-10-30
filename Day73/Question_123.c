/* Q123 */
#include <stdio.h>
#include <ctype.h>
int main(void){FILE*f=fopen("info.txt","r");int c,in=0,ch=0,w=0,l=0;if(!f)return 1;while((c=fgetc(f))!=EOF){ch++;if(c=='\n')l++;if(isspace(c))in=0;else if(!in){w++;in=1;}}fclose(f);printf("Characters: %d\nWords: %d\nLines: %d\n",ch,w,l);return 0;}