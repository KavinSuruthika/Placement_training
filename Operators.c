#include<stdio.h>
int main(){
    int a=10,b=20;
    //1.Arithmetic Operators
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2.Relational Operators
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    //3.Logical Operators
    printf("%d\n",5>3 && 17>8);
    printf("%d\n",5>3 || 17>8);
    printf("%d\n",!(-5>3 || 78>4));
    //4.Assignment Operators
    int c=5;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    //5.Unary Operators
    int d=22;
    printf("%d %d %d %d %d %d",d++,++d,d,++d,--d,d--);
    

    

}