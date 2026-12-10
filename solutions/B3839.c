#include<stdio.h>
int f(int n,int i){
    return n+i;
}
int main(){
int n,sum=0,d=0;scanf("%d",&n);
for(int i=1;i<=n;i++){
d=f(d,i);
sum+=d;
}
    printf("%d",sum);
    return 0;
}
