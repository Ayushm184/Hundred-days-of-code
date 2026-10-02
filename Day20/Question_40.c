#include <stdio.h>
#include <string.h>
int main(void){ char s[1024]; if(scanf("%1023s",s)!=1)return 1; for(size_t i=0;i<strlen(s);i++)putchar(s[i]=='0'?'1':s[i]=='1'?'0':s[i]); putchar('\n'); return 0; }