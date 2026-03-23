#include <stdio.h>

int sumNatural(int n) {
    if (n <= 0) {
        return 0;
    }
    return n + sumNatural(n - 1);
}

int main(void) {
    int n;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Sum of first %d natural number(s) = %d\n", n, sumNatural(n));
    return 0;
}
