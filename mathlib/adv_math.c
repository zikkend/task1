#include <math.h>
#include "adv_math.h"

long long factorial(int n, int *error) {
    if (n < 0) {
        *error = 1;
        return 0;
    }

    *error = 0;
    long long result = 1;
    for (int i = 1; i <= n; i++)
        result *= i;

    return result;
}

double square_root(double x, int *error) {
    if (x < 0) {
        *error = 1;
        return 0;
    }

    *error = 0;
    return sqrt(x);
}