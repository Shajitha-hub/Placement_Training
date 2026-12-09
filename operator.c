#include<stdio.h>
int main(){
    int a=10,b=20;
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    printf("%d\n",-5>3&&17>8);
    printf("%d\n",5>3||17>8);
    printf("%d\n",!(-5>3||78>4));
    int c=5;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    int d=22;
    printf("%d %d %d %d %d %d",d++,++d,d,++d,--d,d--); 
}