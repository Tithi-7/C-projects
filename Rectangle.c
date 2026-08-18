#include <stdio.h>
int main() {
    float length, breadth, area, perimeter;
    printf("Enter the length of the rectangle(L): ");
    scanf("%f", &length);
    printf("Enter the breadth of the rectangle(B): ");
    scanf("%f", &breadth);
    area = length * breadth;
    perimeter = 2 * (length + breadth);
    printf("Area of the rectangle is: %.2f\n", area);
    printf("Perimeter of the rectangle is: %.2f\n", perimeter);
    return 0;
}