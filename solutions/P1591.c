#include<stdio.h>
int s[10005]={0},f[10005]={0},len=10005;
void d(int*,int);
void sum(int *,int*);
void print(int*,int);
int main(){int t;
scanf("%d",&t);
for(int i=0;i<t;i++){int n,a;
scanf("%d %d",&n,&a);
for(int j=0;j<len;j++)f[j]=0;
f[0]=1;
for(int j=2;j<=n;j++){
    d(f,j);}
    print(f,a);

}
    return 0;
}
void d(int a[],int x){int carry=0;
for(int i=0;i<len;i++){
    a[i]=a[i]*x+carry;
    carry=a[i]/10;
    a[i]=a[i]%10;
}
}
void sum(int a[],int b[]){int carry=0;
    for(int i=0;i<len;i++){
        a[i]=a[i]+b[i]+carry;
        carry=a[i]/10;
        a[i]%=10;
    }
}
void print(int a[],int d){
    int k=len-1,cnt=0;
    while(k>0&&a[k]==0)k--;
    for(int i=0;i<=k;i++)if(a[i]==d)cnt++;
    printf("%d\n",cnt);
}
