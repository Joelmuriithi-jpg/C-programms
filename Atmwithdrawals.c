#include <stdio.h>

int main(void) {
    double balance;
    double withdrawal;

    printf("Enter the initial balance: ");
    if (scanf("%lf", &balance) != 1) {
        printf("Invalid balance.\n");
        return 1;
    }

    while (balance > 0) {
        printf("Enter the amount to withdraw: ");
        if (scanf("%lf", &withdrawal) != 1) {
            printf("Invalid amount.\n");
            return 1;
        }

        if (withdrawal <= 0) {
            printf("Withdrawal must be greater than zero.\n");
            continue;
        }

        balance -= withdrawal;
        printf("Balance: %.2f\n", balance);
    }

    return 0;
}