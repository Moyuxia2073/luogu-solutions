#include<stdio.h>
int s[105]={0},fact[105]={0},len=105;
void sum(int *,int *);
void f(int *,int);
void print(int*);
int main(){int n;
scanf("%d",&n);
fact[0]=1;
for(int i=1;i<=n;i++){
 f(fact,i);
sum(s,fact);
}print(s);
    return 0;
}
void f(int a[],int k){
    int carry=0;
    for(int i=0;i<len;i++){
        int t=a[i]*k+carry;
        a[i]=t%10;
        carry=t/10;
    }
}
void sum(int a[],int b[]){int carry=0;
    for(int i=0;i<len;i++){
        int t=a[i]+b[i]+carry;
        a[i]=t%10;
        carry=t/10;
    }
}
void print(int a[]){
int k=len-1;
while(k>=0&&a[k]==0)k--;
for(int i=k;i>=0;i--)printf("%d",a[i]);
}
