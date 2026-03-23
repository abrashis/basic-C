#include <stdio.h>

void printMidpoint(double x1, double y1, double x2, double y2) {
    double midX = (x1 + x2) / 2.0;
    double midY = (y1 + y2) / 2.0;
    printf("Mid-point: (%.3f, %.3f)\n", midX, midY);
}

int main(void) {
    printMidpoint(2.0, 4.0, 10.0, 8.0);
    return 0;
}
