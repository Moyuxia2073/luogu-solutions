#include<stdio.h>
int main(){
int n,m;long long cnt1=0,cnt2=0;;
    scanf("%d %d",&n,&m);
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cnt1+=(n-i)*(m-j);
        if(i==j){
            cnt2+=(n-i)*(m-j);
        }
    }
}
printf("%lld %lld",cnt2,cnt1-cnt2);

    return 0;
}
