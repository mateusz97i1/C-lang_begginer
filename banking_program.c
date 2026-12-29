#include <stdio.h>
#include <stdlib.h>

void check_balance(float balance)
{
    printf("Your balance is %0.2f$\n", balance);
}

float deposit()
{
    float amount = 0.0f;

    scanf("%f", &amount);

    if (amount < 0)
    {
        printf("deposit must be grater than 0\n");
        return 0.0f;
    }
    else
    {
        printf("successfuly deposited %0.2f$\n", amount);
        return amount;
    }
}

float withdraw(float balance)
{
    float amount = 0.0f;

    scanf("%f", &amount);

    if (amount > balance)
    {
        printf(" Insufficient funds 0\n");
        return 0.0f;
    }
    else
    {
        printf("successfuly withdrawed %0.2f$\n", amount);
        return amount;
    }
}

int main()
{

    int choice = 0;
    int amount = 0;

    printf("welcome to a Banking system\n");

    do
    {

        printf("\nPRESS\n 1-check amount,\n 2-deposit,\n 3-withdraw\n 4-exit\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            check_balance(amount);
            break;
        case 2:
            amount += deposit();
            break;
        case 3:
            amount -= withdraw(amount);

            break;

        default:
            break;
        }

    } while (choice != 4);

    printf("EXIT bb\n");

    return 0;
}