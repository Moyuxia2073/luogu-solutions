#include<stdio.h>
#include<stdlib.h>
int cmp(const void* a,const void* b){
    int x=*(int *)a,y=*(int *)b;
if(x<y) return 1;
else if(x>y)return -1;
return 0;
}
int main(){
int n;long long b;
scanf("%d %lld",&n,&b);
int m[20005];
    for(int i=0;i<n;i++)scanf("%d",&m[i]);
qsort(m,n,sizeof(int),cmp);
long long s=0;
int cnt=0;
for(int i=0;i<n;i++){
    s+=m[i];
    cnt++;
    if(s>=b)break;
}
    printf("%d",cnt);
    return 0;
}
