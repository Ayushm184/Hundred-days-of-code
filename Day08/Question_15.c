#include <stdio.h>
#include <ctype.h>
int main(void){ int c; if(scanf(" %c",&c)!=1)return 1; puts(isupper(c)?"Uppercase alphabet":islower(c)?"Lowercase alphabet":isdigit(c)?"Digit":"Special character"); return 0; }