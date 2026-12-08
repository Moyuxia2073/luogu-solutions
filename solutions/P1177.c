#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a,const void *b ){
    int x=*(int*)a,y=*(int*)b;
    if(x<y)return -1;
    else if(x>y)return 1;
    return 0;
}
int main(){int n,m[100005];
scanf("%d",&n);
for(int i=0;i<n;i++)
    scanf("%d",&m[i]);
qsort(m,n,sizeof(int),cmp);
for(int i=0;i<n;i++)
    printf("%d ",m[i]);
    return 0; 
}
