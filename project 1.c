#include <stdio.h>
#include <math.h>

double add(double a, double b)        { return a + b; }
double subtract(double a, double b)   { return a - b; }
double multiply(double a, double b)   { return a * b; }
double divide(double a, double b)     { return a / b; }
double modulus(double a, double b)    { return fmod(a, b); }
double power(double a, double b)      { return pow(a, b); }
double squareRoot(double a)           { return sqrt(a); }

int main(void)
{
    int choice;
    double first, second, result;

    do {
        printf("\n===== Calculator =====\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulus (%%)\n");
        printf("6. Power (x^y)\n");
        printf("7. Square root (sqrt x)\n");
        printf("0. Exit\n");
        printf("Choose an operation: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a menu number.\n");
            return 1;
        }

        if (choice == 0) {
            printf("Calculator closed.\n");
            break;
        }

        if (choice < 1 || choice > 7) {
            printf("Invalid choice. Please select 0 through 7.\n");
            continue;
        }

        if (choice == 7) {
            printf("Enter a number: ");
            if (scanf("%lf", &first) != 1) {
                printf("Invalid number.\n");
                return 1;
            }

            if (first < 0) {
                printf("Error: Cannot calculate the square root of a negative number.\n");
                continue;
            }

            result = squareRoot(first);
            printf("Result: sqrt(%.2f) = %.2f\n", first, result);
            continue;
        }

        printf("Enter the first number: ");
        if (scanf("%lf", &first) != 1) {
            printf("Invalid number.\n");
            return 1;
        }

        printf("Enter the second number: ");
        if (scanf("%lf", &second) != 1) {
            printf("Invalid number.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                result = add(first, second);
                printf("Result: %.2f + %.2f = %.2f\n", first, second, result);
                break;

            case 2:
                result = subtract(first, second);
                printf("Result: %.2f - %.2f = %.2f\n", first, second, result);
                break;

            case 3:
                result = multiply(first, second);
                printf("Result: %.2f * %.2f = %.2f\n", first, second, result);
                break;

            case 4:
                if (second == 0) {
                    printf("Error: Division by zero is not allowed.\n");
                } else {
                    result = divide(first, second);
                    printf("Result: %.2f / %.2f = %.2f\n", first, second, result);
                }
                break;

            case 5:
                if (second == 0) {
                    printf("Error: Modulus by zero is not allowed.\n");
                } else {
                    result = modulus(first, second);
                    printf("Result: fmod(%.2f, %.2f) = %.2f\n", first, second, result);
                }
                break;

            case 6:
                result = power(first, second);
                printf("Result: %.2f ^ %.2f = %.2f\n", first, second, result);
                break;
        }
    } while (1);

    return 0;
}
