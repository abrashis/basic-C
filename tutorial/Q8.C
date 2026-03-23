#include <stdio.h>
#include <math.h>

double solveSUVAT(double S, double U, double V, double A, double T) {
    int sMissing = isnan(S);
    int uMissing = isnan(U);
    int vMissing = isnan(V);
    int aMissing = isnan(A);
    int tMissing = isnan(T);

    if (sMissing + uMissing + vMissing + aMissing + tMissing != 1) {
        return NAN;
    }

    if (sMissing) {
        if (!isnan(U) && !isnan(T) && !isnan(A)) {
            return U * T + 0.5 * A * T * T;
        }
        if (!isnan(U) && !isnan(V) && !isnan(T)) {
            return ((U + V) / 2.0) * T;
        }
        if (!isnan(V) && !isnan(U) && !isnan(A) && A != 0.0) {
            return (V * V - U * U) / (2.0 * A);
        }
        return NAN;
    }

    if (uMissing) {
        if (!isnan(V) && !isnan(A) && !isnan(T)) {
            return V - A * T;
        }
        if (!isnan(S) && !isnan(A) && !isnan(T) && T != 0.0) {
            return (S - 0.5 * A * T * T) / T;
        }
        if (!isnan(V) && !isnan(A) && !isnan(S)) {
            double inside = V * V - 2.0 * A * S;
            if (inside < 0.0) {
                return NAN;
            }
            return sqrt(inside);
        }
        return NAN;
    }

    if (vMissing) {
        if (!isnan(U) && !isnan(A) && !isnan(T)) {
            return U + A * T;
        }
        if (!isnan(S) && !isnan(U) && !isnan(T) && T != 0.0) {
            return (2.0 * S / T) - U;
        }
        if (!isnan(U) && !isnan(A) && !isnan(S)) {
            double inside = U * U + 2.0 * A * S;
            if (inside < 0.0) {
                return NAN;
            }
            return sqrt(inside);
        }
        return NAN;
    }

    if (aMissing) {
        if (!isnan(V) && !isnan(U) && !isnan(T) && T != 0.0) {
            return (V - U) / T;
        }
        if (!isnan(S) && !isnan(U) && !isnan(T) && T != 0.0) {
            return 2.0 * (S - U * T) / (T * T);
        }
        if (!isnan(V) && !isnan(U) && !isnan(S) && S != 0.0) {
            return (V * V - U * U) / (2.0 * S);
        }
        return NAN;
    }

    if (tMissing) {
        if (!isnan(V) && !isnan(U) && !isnan(A) && A != 0.0) {
            return (V - U) / A;
        }
        if (!isnan(S) && !isnan(U) && !isnan(V) && (U + V) != 0.0) {
            return (2.0 * S) / (U + V);
        }
        if (!isnan(S) && !isnan(U) && !isnan(A)) {
            double B = U;
            double C = -S;

            if (A == 0.0) {
                if (B == 0.0) {
                    return NAN;
                }
                return -C / B;
            }

            double discriminant = B * B + 2.0 * A * S;
            if (discriminant < 0.0) {
                return NAN;
            }

            double t1 = (-B + sqrt(discriminant)) / A;
            double t2 = (-B - sqrt(discriminant)) / A;

            if (t1 >= 0.0 && t2 >= 0.0) {
                return (t1 < t2) ? t1 : t2;
            }
            if (t1 >= 0.0) {
                return t1;
            }
            if (t2 >= 0.0) {
                return t2;
            }
        }
    }

    return NAN;
}

int main(void) {
    double S = solveSUVAT(NAN, 10.0, 30.0, 2.0, 10.0);
    double U = solveSUVAT(100.0, NAN, 30.0, 2.0, 10.0);
    double V = solveSUVAT(100.0, 10.0, NAN, 2.0, 10.0);
    double A = solveSUVAT(100.0, 10.0, 30.0, NAN, 10.0);
    double T = solveSUVAT(100.0, 10.0, 30.0, 2.0, NAN);

    printf("S = %.4f\n", S);
    printf("U = %.4f\n", U);
    printf("V = %.4f\n", V);
    printf("A = %.4f\n", A);
    printf("T = %.4f\n", T);
    return 0;
}
