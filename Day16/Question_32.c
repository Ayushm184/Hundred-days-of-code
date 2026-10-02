#include <stdio.h>
int main(void){ long long n,r=0,x; if(scanf("%lld",&n)!=1)return 1; x=n; while(x>0){r=r*10+x%10;x/=10;} puts(n>=0&&n==r?"Palindrome":"Not palindrome"); return 0; }