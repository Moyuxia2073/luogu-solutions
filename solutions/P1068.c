#include<stdio.h>
int s[5005];int a[5005];
int sort(int,int);
int main(){ 
int n,m;
scanf("%d %d",&n,&m);
for(int i=0;i<n;i++){
    scanf("%d %d",&s[i],&a[i]);
}int id[5005];
for(int i=0;i<n;i++)id[i]=i;
for(int i=0;i<n-1;i++){int in=i;
    for(int j=i+1;j<n;j++){
        if(sort(id[in],id[j])){
            in=j;
        }
    }
    int t=id[in];id[in]=id[i];id[i]=t;
}
int t=m*3/2,d=a[id[t-1]],cnt=0;
for(int i=0;i<n;i++){if(a[id[i]]>=d)cnt++;else break;}
printf("%d %d\n",d,cnt);
for(int i=0;i<n;i++){
    if(a[id[i]]>=d)printf("%d %d\n",s[id[i]],a[id[i]]);
    else break;
}
    return 0;
}
int sort(int i,int j){
if(a[i]!=a[j])return a[i]<a[j];
    return s[i]>s[j];
}
