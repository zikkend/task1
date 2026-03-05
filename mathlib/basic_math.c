#include "basic_math.h"

int sum(int a, int b) {
    return a + b;
}

int difference(int a, int b) {
    return a - b;
}

int product(int a, int b) {
    return a * b;
}

double division(int a, int b, int *error) {
    if (b == 0) {
        *error = 1;
        return 0;
    }
    *error = 0;
    return (double)a / b;
}