#include <stdio.h>
#include <stdlib.h>

#include "mathlib/basic_math.h"
#include "mathlib/adv_math.h"

void clear_input() {
    while (getchar() != '\n');
}

int main() {
    int choice;
    int a, b;
    double x;
    int error;

    while (1) {
        printf("\nCalculator\n");
        printf("1. Sum\n");
        printf("2. Difference\n");
        printf("3. Product\n");
        printf("4. Division\n");
        printf("5. Factorial\n");
        printf("6. Square Root\n");
        printf("0. Exit\n");
        printf("Choose operation: ");

        if (scanf("%d", &choice) != 1) {
            printf("Error: please enter a number!\n");
            clear_input();
            continue;
        }

        if (choice == 0) {
            printf("Exiting...\n");
            break;
        }

        switch (choice) {

        case 1:
            printf("Enter two integers: ");
            if (scanf("%d %d", &a, &b) != 2) {
                printf("Error: invalid input!\n");
                clear_input();
                break;
            }
            printf("Result: %d\n", sum(a, b));
            break;

        case 2:
            printf("Enter two integers: ");
            if (scanf("%d %d", &a, &b) != 2) {
                printf("Error: invalid input!\n");
                clear_input();
                break;
            }
            printf("Result: %d\n", difference(a, b));
            break;

        case 3:
            printf("Enter two integers: ");
            if (scanf("%d %d", &a, &b) != 2) {
                printf("Error: invalid input!\n");
                clear_input();
                break;
            }
            printf("Result: %d\n", product(a, b));
            break;

        case 4:
            printf("Enter two integers: ");
            if (scanf("%d %d", &a, &b) != 2) {
                printf("Error: invalid input!\n");
                clear_input();
                break;
            }

            error = 0;
            double div = division(a, b, &error);

            if (error)
                printf("Error: division by zero!\n");
            else
                printf("Result: %.2f\n", div);

            break;

        case 5:
            printf("Enter integer: ");
            if (scanf("%d", &a) != 1) {
                printf("Error: invalid input!\n");
                clear_input();
                break;
            }

            error = 0;
            long long f = factorial(a, &error);

            if (error)
                printf("Error: factorial of negative number!\n");
            else
                printf("Result: %lld\n", f);

            break;

        case 6:
            printf("Enter number: ");
            if (scanf("%lf", &x) != 1) {
                printf("Error: invalid input!\n");
                clear_input();
                break;
            }

            error = 0;
            double r = square_root(x, &error);

            if (error)
                printf("Error: square root of negative number!\n");
            else
                printf("Result: %.2f\n", r);

            break;

        default:
            printf("Invalid operation!\n");
        }
    }

    return 0;
}