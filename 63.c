#include <stdio.h>

#define AREA(l, b) ((l) * (b))
#define PERIMETER(l, b) (2 * ((l) + (b)))

int main() {
    float length, breadth;

    printf("Enter length and breadth: ");
    scanf("%f %f", &length, &breadth);

    printf("Area of rectangle = %.2f\n", AREA(length, breadth));
    printf("Perimeter of rectangle = %.2f\n", PERIMETER(length, breadth));

    return 0;
}