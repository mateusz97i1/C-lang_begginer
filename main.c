#include <stdio.h>
#include <string.h>

int main()
{
    char name[30] = "";

    printf("what's Your name?");

    if (fgets(name, sizeof(name), stdin) != NULL)
    {
        name[strcspn(name, "\n")] = '\0';
        printf("Hello %s!", name);
    }

    return 0;
}