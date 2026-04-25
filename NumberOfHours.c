#include <stdio.h>
#include <math.h>

int main() {
    // Variable Declarations
    double Weeks = 0.0;
    double Hours = 0.0;

    printf("Enter the number of hours: ");

    // Input Validation: Ensuring the user enters a number
    if (scanf("%lf", &Hours) != 1) {
        printf("Invalid input please enter a number\n");
    }

    printf("\n");

    // Output Calculations
    // 168 hours = 1 week (24 * 7)
    printf("the number of weeks: %.2lf\n", Hours / 168);

    // 24 hours = 1 day
    printf("the number of days: %.2lf\n", Hours / 24);

    return 0;
}