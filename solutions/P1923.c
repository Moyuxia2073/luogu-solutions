#include<stdio.h>
#include<stdlib.h>
int m[10000005];
int cmp(const void* a,const void *b){
int x=*(int *)a,y=*(int*)b;
if(x<y)return -1;
if(x>y)return 1;
    return 0;
}
int main(){int n,k;
scanf("%d %d",&n,&k);
for(int i=0;i<n;i++)scanf("%d",&m[i]);
qsort(m,n,sizeof(int),cmp);
printf("%d",m[k]);
    return 0;
}
