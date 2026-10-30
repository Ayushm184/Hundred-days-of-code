/* Q130 */
#include <stdio.h>
int main(void){FILE*f=fopen("students.txt","w");int n,m;char s[80];if(!f)return 1;while(scanf("%79s%d%d",s,&n,&m)==3)fprintf(f,"%s %d %d\n",s,n,m);fclose(f);f=fopen("students.txt","r");while(fscanf(f,"%79s%d%d",s,&n,&m)==3)printf("%s %d %d\n",s,n,m);fclose(f);return 0;}