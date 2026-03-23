#include <stdio.h>

int sumFrom1ToN(int n) {
    if (n < 1) {
        return 0;
    }
    return (n * (n + 1)) / 2;
}

int main(void) {
    printf("sumFrom1ToN(9) = %d\n", sumFrom1ToN(9));
    return 0;
}
