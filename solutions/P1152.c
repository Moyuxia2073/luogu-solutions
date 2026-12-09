#include<math.h>
#include<stdio.h>
int main(){int n,m[1005];
scanf("%d",&n);
for(int i=0;i<n;i++)scanf("%d",&m[i]);
int f=1,d[1005];
for(int i=1;i<n;i++){
    d[i]=fabs(m[i]-m[i-1]);
}
for(int i=1;i<n-1;i++){int in=i;
    for(int j=i+1;j<n;j++){
        if(d[j]<d[in]){in=j;}
    }
int t=d[in];d[in]=d[i];d[i]=t;
}
for(int i=1;i<n;i++){
    if(d[i]!=i){f=0;break;}
}
if(f)printf("Jolly");
else printf("Not jolly");
    return 0;
}
