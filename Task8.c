#include <stdio.h>

int calculateSum(int n){

    if (n == 0){
        return 0;
    }

    return n + calculateSum(n - 1);
}

int main(void){
    
    int n, result;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0){
        printf("Please enter a positive integer.\n");
        return 1;
    }

    result = calculateSum(n);

    printf("Sum of natural numbers: %d\n", result);

    return 0;
}