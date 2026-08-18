#include <stdio.h>
int main() {
    float principal, rate, time, interest;
    printf("enter principal amount(P)");
    scanf("%f", &principal);
    printf("enter rate of interest(R)");
    scanf("%f", &rate);
    printf("enter time(T)");
    scanf("%f", &time);
    interest = (principal * rate * time) / 100;
    printf("simple interest is %.2f\n", interest);
    return 0;

}