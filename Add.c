#include <stdio.h>
int main() {
    float num1, num2, sum;
    printf("enter two numbers:");
    scanf("%f %f", &num1, &num2);
    sum=num1+num2;
    printf("sum=%.2f\n", sum);
    return 0;
}