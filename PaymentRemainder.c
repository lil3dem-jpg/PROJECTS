#include <stdio.h>

int main(void) {
    // Variable Declarations
    float TotalBill = 50.0;
    float CashPaid;
    float Remainder;

    printf("The total bill is 50$ \n");
    printf("Enter how much you are going to pay: \n");

    // Check for valid numeric input
    if (scanf("%f", &CashPaid) != 1) {
        printf("Invalid input please enter a number\n");
    }

    // Calculation logic
    Remainder = TotalBill - CashPaid;

    // Output logic based on payment amount
    if (Remainder == 0.0) {
        printf("Paid complete");
    } 
    else if (CashPaid > TotalBill) {
        // Multiply by -1.0 to show the change as a positive number
        printf("you paid more take the rest %.2f", Remainder * -1.0);
    } 
    else if (cashPaid < totalBill) {
        printf("you need to pay %.2f the totalbill", =Remainder);
    } 
    else {
        printf("Invalid input");
    }

    return 0;
}