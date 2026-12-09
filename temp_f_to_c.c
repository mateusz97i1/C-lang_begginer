#include <stdio.h>

int main(void)
{
    char temp_unit = '\0';
    float temperature = 0.0f;
    float result = 0;

    printf("Temperature converter\n");
    printf("Press f as Fahrenheit or c as Celsius to convert\n");
    scanf("%c", &temp_unit);
    printf("what temperature?\n");
    scanf("%f", &temperature);

    if (temp_unit == 'f')
    {
        result = (temperature - 32) * 5 / 9;

        printf("%.1f fahrenheit is %.1f Celsius", temperature, result);
    }
    else if (temp_unit == 'c')
    {
        result = temperature * 1.8 + 32;
        printf("%.1f Celsius is %.1f Faghrenheit", temperature, result);
    }
    else
    {
        printf("units other than f or c are not allowed");
    }

    return 0;
}