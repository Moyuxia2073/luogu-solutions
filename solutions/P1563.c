#include<stdio.h>
int in(int pos,int a,int s,int n){
    if(a==0) return (pos-s+n)%n;
    return (pos+s)%n;
}
int out(int pos,int a,int s,int n){
    if(a==0)return (pos+s)%n;
    return (pos-s+n)%n;
}
int main(){
int n,m;
scanf("%d %d",&n,&m);
char name[100005][15];int status[100005];
for(int i=0;i<n;i++){
    scanf("%d %s",&status[i],name[i]);
}int pos=0;
    for(int i=0;i<m;i++){
        int a,s;
        scanf("%d %d",&a,&s);
        if(status[pos])pos=out(pos,a,s,n);
        else pos=in(pos,a,s,n);
    }printf("%s",name[pos]);
    return 0;
}
