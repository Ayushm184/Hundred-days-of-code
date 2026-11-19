#include <stdio.h>
struct Student { char name[50]; int roll_no; float marks; };
int main(void){ struct Student s[5]; int best=0; for(int i=0;i<5;i++){if(scanf("%49s%d%f",s[i].name,&s[i].roll_no,&s[i].marks)!=3)return 1;if(s[i].marks>s[best].marks)best=i;} printf("%s %d %.2f\n",s[best].name,s[best].roll_no,s[best].marks); return 0; }
