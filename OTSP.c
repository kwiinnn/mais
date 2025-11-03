#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main (void) {
    long int cardNum;
    char *accName;
    float balance = 0.00;
    int pin;

    int verifyPin;
    char decision;
    int option;
    float deposit;
    int numDeposits = 0;
    float withdraw;
    int numWithdraws = 0;
    int valid = 1;
    float totalDeposit;
    float totalWithdrawn;

    printf("Welcome to IskoBank!\n");
    printf("If you wish to continue, set up your ATM Card\n");
    printf("Enter Y/n: ");
    scanf("%c", &decision);

    if (decision == 'n')
    {
        printf("\nThank you for using IskoBank");
        return 0;
    }

    // do  {
    //     getchar();
    //     printf("\nEnter your name: ");
    //     scanf("%s", accName);
    //     getchar();

    //     for (int count = 0; count < strlen(accName); count++)
    //     {
    //         if (isalpha(accName[count]) || accName[count] == ' ')
    //         {
    //             valid = 0;
    //             break;
    //         }
            
    //     }
    //     if (valid == 0)
    //     {
    //         printf("Enter a valid name\n");
    //     }

    //     else {
    //         valid = 1;
    //     }


    // } while (valid == 0);
    
    getchar();
    printf("\nEnter your name: ");
    scanf("%s", accName);
    while (getchar() != '\n');

    printf("\nEnter your account Number: ");
    scanf("%ld", &cardNum);

    printf("\nSet up your 4 digit pin: ");
    scanf("%d", &pin);

    do {

        printf("Re-enter your pin for verification: ");
        scanf("%d", &verifyPin);

        if (pin != verifyPin)
        {
            printf("Pin doesn't match, please re-enter\n");
        
        }
    } while (pin != verifyPin);

    getchar();
    printf("You have successfully set up your account!\n");
    printf("Would you like to log in?\n");
    printf("Enter Y/n: ");
    scanf("%c", &decision);

    if (decision == 'n')
    {
        printf("\nThank you for using IskoBank");
        return 0;
    }

    // printf("Please select an option: ");
    // scanf("%d", &decision);

    do {
        printf("\nPlease select an option: ");
        scanf("%d", &option);

        if (option == 1) {
            printf("Your balance is %.2f\n", balance);
        }

        else if (option == 2) {

            do  {
                printf("Enter amount: ");
                scanf("%f", &deposit);

                if (deposit <= 0)
                {
                    printf("Enter a valid amount\n");
                }

                else if (deposit > 0)
                {
                    balance += deposit;
                    printf ("\nCurrent Balance: %.2f ", balance);
                    numDeposits++;
                    totalDeposit += deposit;
                }

                
            } while (deposit <= 0);
        }

        else if (option == 3)
        {
            do  {
                printf("Enter amount: ");
                scanf("%f", &withdraw);

                if (withdraw <= 0 || withdraw > balance)
                {
                    printf("Enter a valid amount\n");
                }

                else if (withdraw > 0 && withdraw <= balance)
                {
                    balance -= withdraw;

                    printf ("\nCurrent Balance: %.2f ", balance);
                    numWithdraws++;
                    totalWithdrawn += withdraw;
                }

                
            } while (deposit <= 0);
        }

        else if (option == 4)
        {
            break;
        }

        getchar();
        printf("\nWould you like to do another transaction?\n");
        printf("Enter Y/n:");
        scanf("%c", &decision);

    } while (option != 4 || decision == 'Y');

    printf("Thank you for using IskoBANK!");
    printf("\nSession Summary");
    printf("\nAccount Name: %s", accName);
    printf("\nCard number: %d", cardNum);
    printf("\nTotal Deposits: %d", numDeposits);
    printf("\nTotal Amount Deposited: %.2f $", totalDeposit);
    printf("\nTotal Withdrawals: %d", numWithdraws);
    printf("\nTotal Amount withdrawn: %.2f $", totalWithdrawn);
    printf("\nFinal Balance: %.2f $", balance);
}