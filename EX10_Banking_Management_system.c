#include <stdio.h>

int main()
{
    int pin, choice;
    float balance = 5000, amount;

    printf("BANKING MANAGEMENT SYSTEM\n");

    printf("Enter PIN: ");
    scanf("%d", &pin);

    if(pin != 1234)
    {
        printf("Invalid PIN! Access Denied.");
        return 0;
    }

    do
    {
        printf("\n1. Deposit");
        printf("\n2. Withdraw");
        printf("\n3. Check Balance");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter deposit amount: ");
                scanf("%f", &amount);
                if(amount > 0)
                {
                    balance += amount;
                    printf("Amount Deposited Successfully");
                }
                else
                    printf("Invalid Amount");
                break;

            case 2:
                printf("Enter withdrawal amount: ");
                scanf("%f", &amount);
                if(amount > 0 && amount <= balance)
                {
                    balance -= amount;
                    printf("Amount Withdrawn Successfully");
                }
                else
                    printf("Insufficient Balance");
                break;

            case 3:
                printf("Current Balance = Rs. %.2f", balance);
                break;

            case 4:
                printf("Thank You!");
                break;

            default:
                printf("Invalid Choice");
        }

    } while(choice != 4);

    return 0;
}
