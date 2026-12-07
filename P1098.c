#include<stdio.h>
int main(){int p1,p2,p3;char s[105];
scanf("%d %d %d",&p1,&p2,&p3);
scanf("%s",s);
for(int i=0;s[i]!='\0';i++){
char a=s[i-1],b=s[i+1];
int d=(a>='a'&&a<='z'&&b>='a'&&b<='z')||(a>='0'&&a<='9'&&b>='0'&&b<='9');
if(s[i]=='-'&&s[i+1]!='\0'&&d&&b>a){int lo=a+1,hi=b-1;
if(p3==1){
    for(int c=lo;c<=hi;c++){
    char ch;
         if(p1==3) ch='*';
         else if(p1==2&&a>='a') ch=c-32;
         else ch=c;
    for(int i=0;i<p2;i++)putchar(ch);}
}else{for(int c=hi;c>=lo;c--){
    char ch;
    if(p1==3)ch='*';
    else if(p1==2&&a>='a')ch=c-32;
    else ch=c;
    for(int i=0;i<p2;i++)putchar(ch);
}
     }
}
else printf("%c",s[i]);
}
    return 0;
}
