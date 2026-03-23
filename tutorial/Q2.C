#include <stdio.h>

#define PI 3.14159265358979323846

void printCircleAreaPerimeter(double radius) {
    if (radius < 0) {
        printf("Radius cannot be negative.\n");
        return;
    }

    double area = PI * radius * radius;
    double perimeter = 2.0 * PI * radius;
    printf("Radius = %.2f\n", radius);
    printf("Area = %.4f\n", area);
    printf("Perimeter = %.4f\n", perimeter);
}

int main(void) {
    printCircleAreaPerimeter(5.0);
    return 0;
}
