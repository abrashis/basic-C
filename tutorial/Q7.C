#include <stdio.h>
#include <math.h>

double solveFMA(double F, double M, double A) {
    int fMissing = isnan(F);
    int mMissing = isnan(M);
    int aMissing = isnan(A);

    if (fMissing + mMissing + aMissing != 1) {
        return NAN;
    }

    if (fMissing) {
        return M * A;
    }
    if (mMissing) {
        if (A == 0.0) {
            return NAN;
        }
        return F / A;
    }

    if (M == 0.0) {
        return NAN;
    }
    return F / M;
}

int main(void) {
    double F = solveFMA(NAN, 12.0, 3.5);
    double M = solveFMA(42.0, NAN, 3.5);
    double A = solveFMA(42.0, 12.0, NAN);

    printf("F = %.4f\n", F);
    printf("M = %.4f\n", M);
    printf("A = %.4f\n", A);
    return 0;
}
