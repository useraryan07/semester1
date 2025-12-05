//WAP to read a list of integers and store it in a single dimensional array. Write a C program to print the second largest integer in a list of integers.
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max1 = arr[0], max2 = -2147483648;

    for(int i = 1; i < n; i++) {
        if(arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if(arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    if(max2 == -2147483648) {
        printf("No second largest number");
    } else {
        printf("%d", max2);
    }

    return 0;
}
