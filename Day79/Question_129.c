/* Q129 */
#include <stdio.h>
int main(void){FILE*f=fopen("numbers.txt","r");double x,sum=0;int n=0;if(!f)return 1;while(fscanf(f,"%lf",&x)==1){sum+=x;n++;}fclose(f);printf("Sum: %.2f\nAverage: %.2f\n",sum,n?sum/n:0);return 0;}