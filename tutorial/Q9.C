#include <stdio.h>

void solveSimultaneous(double a, double b, double c,
                       double d, double e, double f) {
    double determinant = a * e - b * d;

    if (determinant == 0.0) {
        printf("No unique solution (parallel or identical lines).\n");
        return;
    }

    double x = (c * e - b * f) / determinant;
    double y = (a * f - c * d) / determinant;

    printf("Intersection: (%.4f, %.4f)\n", x, y);
}

int main(void) {
    solveSimultaneous(2.0, 3.0, 12.0, 4.0, -1.0, 5.0);
    return 0;
}
