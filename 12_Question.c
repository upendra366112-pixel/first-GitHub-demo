#include<stdio.h>

int main() {
    float withdraw, deposit, balance = 100000;
    int choice, pin;

    printf("Enter Your PIN: ");
    scanf("%d", &pin);

    if (pin == 1234) {
        printf("What do you want to do?\n");
        printf("Withdraw(1)\n");
        printf("Deposit(2)\n");
        printf("Check Balance(3)\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter amount to withdraw: ");
            scanf("%f", &withdraw);
            if (withdraw <= balance) {
                balance =balance-withdraw;
                printf("Withdrawal successful. New balance: %.2f\n", balance);
            } else {
                printf("Insufficient balance.\n");
            }
        } else if (choice == 2) {
            printf("Enter amount to deposit: ");
            scanf("%f", &deposit);
            balance = balance+deposit;
            printf("Deposit successful. New balance: %.2f\n", balance);
        } else if (choice == 3) {
            printf("Your current balance is: %.2f\n", balance);
        } else {
            printf("Invalid choice.\n");
        }
    } else {
        printf("Invalid PIN.\n");
    }

    return 0;
}