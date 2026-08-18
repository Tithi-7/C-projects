#include <stdio.h>
int main() {
    float gross_sales, net_sales, discount;
    printf("Enter gross sales: ");
    scanf("%f", &gross_sales);
    discount = gross_sales * 0.10; // Assuming a 10% discount
    net_sales = gross_sales - discount;
    printf("gross sales: %.2f\n", gross_sales);
    printf("discount(10%%): %.2f\n", discount);
    printf("net sales: %.2f\n", net_sales);
    return 0;

}