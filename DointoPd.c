#include <stdio.h>
int main() {
    float dollars, rupees, pounds;
    printf("enter amount in dollars:");
    scanf("%f", &dollars);
    rupees = dollars * 48;
    pounds = rupees / 70;
    printf("$%.2f = %.2f pounds\n", dollars, pounds);
    return 0;
}