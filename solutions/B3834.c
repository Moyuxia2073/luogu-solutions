#include<stdio.h>
int main(){
int n,cnt=0;
scanf("%d",&n);
for(int i=n;i>=1;i--)if(n%i==0)cnt++;
printf("%d",(cnt+1)/2);
    return 0;
}
