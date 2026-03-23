#include <stdio.h>

void printTriangularNumbers(int n) {
    if (n < 1) {
        printf("n must be >= 1\n");
        return;
    }

    for (int i = 1; i <= n; ++i) {
        int triangular = (i * (i + 1)) / 2;
        printf("T%d = %d\n", i, triangular);
    }
}

int main(void) {
    printTriangularNumbers(6);
    return 0;
}
