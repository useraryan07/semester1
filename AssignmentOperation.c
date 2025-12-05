#include<stdio.h>
int main (){
    int a,b;
    printf("enter first number");
    scanf("%d",&a);
    printf("enetr second number");
    scanf("%d",&b);
    a+=b;
    printf("After a+=b, a=%d\n",a);
    a-=b;
    printf("After a =b, a=%d\n",a);
    a*=b;
    printf("After a*=b, a=%d\n",a);
    a/=b;
    printf ("After a/-b, a d\n",a);
    return 0;

}