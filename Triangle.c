/*WAP to take check if the triangle is valid or not. If the validity is established, do check if the
triangle is isosceles, equilateral, right angle, or scalene. Take sides of the triangle as input from
a user.*/
#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter side of triangle");
    scanf("%d %d %d", &a,&b,&c);
    
    if ((a+b>c)&&(a+c>b)&&(b+c>a)){
        printf("valid triangle\n");
        if ((a==b)&&(b==c)){
            printf("equilateral triangle");
        }
        else if ((a==b)||(b==c)||(c==a)){
            printf("isosceles triangle");
        }
        else if ((a*a+b*b==c*c)||(b*b+c*c==a*a)||(c*c+a*a==b*b)){
            printf("right angle triangle");
        }
        else{
            printf("scalene triangle");
        }
    }
    else{
        printf("invalid triangle");
    }
    return 0;
    
}