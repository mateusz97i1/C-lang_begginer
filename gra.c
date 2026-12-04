// zgadnij liczbe
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int play_round(void)
{

    int secret = rand() % 10 + 1;
    int guess = 0;
    int attempt = 1;

    printf("Guess a number from 1 to 10\n");

    while (guess != secret)
    {
        printf("Type number: ");

        if (scanf("%d", &guess) != 1)
        {
            exit(1);
        }

        if (guess < 1 || guess > 10)
        {
            printf("max number You can guess is 10\n");
        }

        else if (guess != secret)
        {
            printf("Wrong number, try again :D\n");
            attempt++;
        }
    }

    printf("Nice, the number was: %d\n", secret);
    printf("number of attempts: %d\n", attempt);
    return attempt;
}

int main(void)
{
    srand(time(NULL));
    int try_again = 0;
    int record = 0;

    do
    {

        int result = play_round();

        if (result < record || record == 0)
        {
            record = result;
        }

        printf("Your record %d\n", record);

        printf("Do You want play anagain?\n");
        printf("1 = yes, 0= no \n");
        scanf("%d", &try_again);
    }

    while (try_again == 1);

    return 0;
}