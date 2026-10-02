#include <stdio.h>
#include <ctype.h>
int main(void){ int c; if(scanf(" %c",&c)!=1)return 1; c=tolower(c); puts(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'?"Vowel":"Consonant"); return 0; }