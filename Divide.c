#include <stdio.h>
int main() {
    float num1, num2, quotient;
    printf("enter two numbers:");
    scanf("%f %f", &num1, &num2);
    if (num2 != 0) {
        quotient = num1 / num2;
        printf("quotient = %.2f\n", quotient);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }
    return 0;
}

