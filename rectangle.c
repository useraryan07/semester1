#include<stdio.h>
int main(){
    int b1,l1,b2,l2,b3,l3;
    int p1,p2,p3,max;

    printf("enter length and breath of rectangle 1:");
    scanf("%d %d",&l1, &b1);

    printf("enter length and breath of rectangle 2:");
    scanf("%d %d",&l2, &b2);

    printf("enter length and breath of rectangle 3:");
    scanf("%d %d",&l3, &b3);
     
    p1=2*(l1+b1);
    p2=2*(l2+b2);
    p3=2*(l3+b3);

    max = (p1 > p2) ? ((p1 > p3) ? p1 : p3) : ((p2 > p3) ? p2 : p3);

    printf("\nPerimeter of Rectangle 1 = %d", p1);
    printf("\nPerimeter of Rectangle 2 = %d", p2);
    printf("\nPerimeter of Rectangle 3 = %d", p3);
    printf("\n\nHighest Perimeter = %d\n", max);

    return 0;



}