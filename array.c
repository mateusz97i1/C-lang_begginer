#include <stdio.h>

int main()
{
    char question[][10] = {"gay", "really"};
    char answer[][7] = {"yes/no", "yes/no"};
    char answer_key[] = {'a', 'b'};
    char guess = '\0';

    int size = sizeof(question) / sizeof(question[0]);

    for (int i = 0; i < size; i++)
    {
        printf("%s\n", question[i]);
        printf("%s\n", answer[i]);
        scanf(" %c", &guess);
        if (guess != answer_key[i])
        {
            printf("Wrong ty kurwo gejowa");
        }
    }

    return 0;
}