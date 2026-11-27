#include <stdio.h>

int multiply(int a, int b)
{
    if (b == 0){
        return 0;
    }

    return a + multiply(a, b - 1);
}

int main()
{
    int num1, num2, result;

    printf("Enter first positive integer: ");
    scanf("%d", &num1);

    printf("Enter second positive integer: ");
    scanf("%d", &num2);

    if (num1 <= 0 || num2 <= 0){
        printf("Please enter positive integers.\n");
        return 1;
    }

    result = multiply(num1, num2);

    printf("Product: %d\n", result);

    return 0;
}