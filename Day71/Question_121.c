/* Q121 */
#include <stdio.h>
int main(void){char n[100];int a;if(scanf("%99s%d",n,&a)!=2)return 1;FILE*f=fopen("info.txt","w");if(!f)return 1;fprintf(f,"Name: %s\nAge: %d\n",n,a);fclose(f);puts("Data saved successfully");return 0;}