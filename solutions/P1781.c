#include<stdio.h>
#include<string.h>
int len[25]={0};char s[25][105];
int order(int,int);
int main(){int n;
scanf("%d",&n);
for(int i=0;i<n;i++){scanf("%s",s[i]);
    for(int j=0;s[i][j]!='\0';j++)len[i]++;}
    int id[25];
for(int i=0;i<n;i++)id[i]=i;
for(int i=0;i<n-1;i++){int in=i;
    for(int j=i+1;j<n;j++){
        if(order(in,j)){
            in=j;
        }
    }
int t=id[in];id[in]=id[i];id[i]=t;
}
printf("%d\n%s",id[0]+1,s[id[0]]);
    return 0;
}
int order(int i,int j){
    if (len[i]!=len[j]) return len[i]<len[j]; 
    return strcmp(s[i],s[j])<0;
}
