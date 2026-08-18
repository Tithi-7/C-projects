#include <stdio.h>
int main() {
    float hours, minutes;
    printf("enter time in minutes:");
    scanf("%f", &minutes);
    hours = minutes / 60;
    printf("%.2f minutes = %.2f hours\n", minutes, hours);
    return 0;
}