#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

int main(void) {
    double num1, num2, angle_rad, result;
    int choice;

    while (1) {
        printf("\n--- Calculator ---\n");
        printf("1. Add (+)\n");
        printf("2. Subtract (-)\n");
        printf("3. Multiply (*)\n");
        printf("4. Divide (/)\n");
        printf("5. Power (x^y)\n");
        printf("6. Square Root (sqrt)\n");
        printf("7. Sine (sin in Degrees)\n");
        printf("8. Cosine (cos in Degrees)\n");
        printf("9. Tangent (tan in Degrees)\n");
        printf("10. Natural Log (ln)\n");
        printf("11. Base-10 Log (log10)\n");
        printf("0. EXIT\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        if (choice == 0) {
            printf("Calculator terminated.\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 + num2;
                printf("Result: %lf\n", result);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 - num2;
                printf("Result: %lf\n", result);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = num1 * num2;
                printf("Result: %lf\n", result);
                break;

            case 4:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 == 0.0) {
                    printf("Error: Division by zero.\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %lf\n", result);
                }
                break;

            case 5:
                printf("Enter base and exponent: ");
                scanf("%lf %lf", &num1, &num2);
                result = pow(num1, num2);
                printf("Result: %lf\n", result);
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%lf", &num1);
                if (num1 < 0.0) {
                    printf("Error: Negative input for square root.\n");
                } else {
                    result = sqrt(num1);
                    printf("Result: %lf\n", result);
                }
                break;

            case 7:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                angle_rad = num1 * (PI / 180.0);
                result = sin(angle_rad);
                printf("Result: %lf\n", result);
                break;

            case 8:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                angle_rad = num1 * (PI / 180.0);
                result = cos(angle_rad);
                printf("Result: %lf\n", result);
                break;

            case 9:
                printf("Enter angle in degrees: ");
                scanf("%lf", &num1);
                if (fmod(num1, 180.0) == 90.0 || fmod(num1, 180.0) == -90.0) {
                    printf("Error: Tangent undefined at odd multiples of 90 degrees.\n");
                } else {
                    angle_rad = num1 * (PI / 180.0);
                    result = tan(angle_rad);
                    printf("Result: %lf\n", result);
                }
                break;

            case 10:
                printf("Enter a positive number: ");
                scanf("%lf", &num1);
                if (num1 <= 0.0) {
                    printf("Error: Natural log requires a positive input.\n");
                } else {
                    result = log(num1);
                    printf("Result: %lf\n", result);
                }
                break;

            case 11:
                printf("Enter a positive number: ");
                scanf("%lf", &num1);
                if (num1 <= 0.0) {
                    printf("Error: Base-10 log requires a positive input.\n");
                } else {
                    result = log10(num1);
                    printf("Result: %lf\n", result);
                }
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}