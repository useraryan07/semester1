//Calculate the sum of the first 50 natural numbers.
#include<stdio.h>
int main(){
    int sum=0;
    for(int i=1; i<=50; i++){
        sum+=i;
    }
    printf("sum = %d\n",sum);
    return 0;
}