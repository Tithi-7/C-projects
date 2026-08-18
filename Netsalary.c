#include <stdio.h>
int main() {
    float basic, da, hra, pf, gross, net;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    printf("Enter DA (in percentage): ");
    scanf("%f", &da);
    printf("Enter HRA (in percentage): ");
    scanf("%f", &hra);
    printf("Enter PF (in percentage): ");
    scanf("%f", &pf);
    gross = basic + (basic * da / 100) + (basic * hra / 100);
    net = gross - (gross * pf / 100);
    printf("Gross Salary: %.2f\n", gross);
    printf("Net Salary: %.2f\n", net);
    return 0;
}