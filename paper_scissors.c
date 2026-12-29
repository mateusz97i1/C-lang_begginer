#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int computer_choice(void)
{

    return rand() % 3 + 1;
}

void name(int choice)
{
    switch (choice)
    {
    case 1:
        printf("rock\n");
        break;
    case 2:
        printf("paper\n");
        break;
    case 3:
        printf("scisors\n");
        break;
    }
}

void result(int player, int computer)
{

    if (player == computer)
    {
        printf("draw\n");
    }
    else if (player == 1 && computer == 3 ||
             player == 2 && computer == 1 ||
             player == 3 && computer == 2)
    {
        printf("WIN!\n");
    }
    else
    {
        printf("LOSE\n");
    }
}

int main()
{
    int player_choice = 0;
    srand(time(NULL));

    do
    {
        printf("choice 1-rock 2-paper 3-scissors\n");
        scanf("%d", &player_choice);

        int computer = computer_choice();

        printf("player choice: ");
        name(player_choice);
        printf("computer choice: ");
        name(computer);
        result(player_choice, computer);

    } while (player_choice > 0 && player_choice <= 3);

    printf("exit");

    return 0;
}