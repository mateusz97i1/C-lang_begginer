#include <stdio.h>

int main(void)
{
    double num1 = 0.0;
    double num2 = 0.0;
    char op = '\0';
    double result = 0.0;

    printf("enter first number:\n");
    scanf("%lf", &num1);
    printf("enter operator(+-/*):\n");
    scanf(" %c", &op);
    printf("enter second number:\n");
    scanf("%lf", &num2);

    switch (op)
    {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case '*':
        result = num1 * num2;
        break;
    case '/':
        if (num2 == 0.0)
        {
            printf("Can't divide by 0\n");
            return 1;
        }
        result = num1 / num2;
        break;
    default:
        printf("wrong operator\n");
    }

    printf("%g\n", result);

    return 0;
}