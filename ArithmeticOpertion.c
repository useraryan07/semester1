#include<stdio.h>
int main (){
    int a,b;
    int sum,diff,prod;
    float q,m;
    printf("Enter first number");
    scanf("%d",&a);
    printf("Enter second nuber");
    scanf("%d",&b);
    sum=a+b;
    diff=a-b;
    prod=a*b;
    q=a/b;
    m=a%b;
    printf("sum is %d\n",sum);
    printf("Differance is %d\n",diff); 
    printf("product is %d\n",prod); 
    printf("quotient is %d\n",q);
    printf("remainder is %d\n",m);
    return 0; 
}