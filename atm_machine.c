#include <stdio.h>

#define MAX_HISTORY 10

int main()
{
    int pin, enteredPin;
    int choice;
    int balance = 1000; // Initial balance
    int amount;
    int history[MAX_HISTORY];
    int count = 0;

    printf("Welcome to ATM Transaction Simulation\n");

    // Create PIN
    printf("Create a 4-digit PIN: ");
    scanf("%d", &pin);

    // PIN validation
    printf("Enter PIN to login: ");
    scanf("%d", &enteredPin);

    if (enteredPin != pin)
    {
        printf("Invalid PIN! Access Denied.\n");
        return 0;
    }

    do
    {
        printf("\n--- ATM MENU ---\n");
        printf("1. Balance Enquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdrawal\n");
        printf("4. Transaction History\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Current Balance: Rs %d\n", balance);
            break;

        case 2:
            printf("Enter deposit amount: ");
            scanf("%d", &amount);
            if (amount > 0)
            {
                balance = balance + amount;
                if (count < MAX_HISTORY)
                {
                    history[count++] = amount;
                }
                printf("Amount deposited successfully.\n");
            }
            else
            {
                printf("Invalid amount.\n");
            }
            break;

        case 3:
            printf("Enter withdrawal amount: ");
            scanf("%d", &amount);
            if (amount <= 0)
            {
                printf("Invalid amount.\n");
            }
            else if (amount <= balance)
            {
                balance = balance - amount;
                if (count < MAX_HISTORY)
                {
                    history[count++] = -amount;
                }
                printf("Please collect your cash.\n");
            }
            else
            {
                printf("Insufficient balance.\n");
            }
            break;

        case 4:
            printf("Transaction History:\n");
            if (count == 0)
            {
                printf("No transactions done.\n");
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    if (history[i] > 0)
                        printf("Deposited: Rs %d\n", history[i]);
                    else
                        printf("Withdrawn: Rs %d\n", -history[i]);
                }
            }
            break;

        case 5:
            printf("Thank you for using ATM.\n");
            break;

        default:
            printf("Invalid choice. Try again.\n");
        }

    } while (choice != 5);

    return 0;
}