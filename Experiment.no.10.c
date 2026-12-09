#include <stdio.h>

int main()
{
    int choice;
    int account1 = 1001, account2 = 1002;
    double balance1 = 10000, balance2 = 5000;
    double amount;

    printf("================================\n");
    printf("   MONEY TRANSFER SYSTEM\n");
    printf("================================\n");

    do
    {
        printf("\n1. Check Balance");
        printf("\n2. Deposit Money");
        printf("\n3. Withdraw Money");
        printf("\n4. Transfer Money");
        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nAccount 1 Balance: Rs. %.2lf", balance1);
                printf("\nAccount 2 Balance: Rs. %.2lf", balance2);
                break;

            case 2:
                printf("\nEnter deposit amount: ");
                scanf("%lf", &amount);

                if(amount > 0)
                {
                    balance1 += amount;
                    printf("Money Deposited Successfully!");
                }
                else
                    printf("Invalid Amount!");
                break;

            case 3:
                printf("\nEnter withdrawal amount: ");
                scanf("%lf", &amount);

                if(amount > 0 && amount <= balance1)
                {
                    balance1 -= amount;
                    printf("Withdrawal Successful!");
                }
                else
                    printf("Insufficient Balance or Invalid Amount!");
                break;

            case 4:
                printf("\nEnter Receiver Account Number: ");
                scanf("%d", &account2);

                printf("Enter Transfer Amount: ");
                scanf("%lf", &amount);

                if(account2 == 1002 && amount > 0 && amount <= balance1)
                {
                    balance1 -= amount;
                    balance2 += amount;

                    printf("\nTransfer Successful!");
                    printf("\nAmount Transferred: Rs. %.2lf", amount);
                }
                else
                {
                    printf("\nTransfer Failed!");
                }
                break;

            case 5:
                printf("\nThank You for Using Our System!");
                break;

            default:
                printf("\nInvalid Choice!");
        }

    } while(choice != 5);

    return 0;
}
