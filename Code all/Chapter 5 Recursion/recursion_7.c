#include <stdio.h>
// funcation declariation
float convert(float celsius);

int main()
{
    float No;
    printf("Enter the Celsious: ");
    scanf("%f", &No);
    // function call
    float CON = convert(No);
    printf("Fa is: %f", CON);
}

// function defination
float convert(float celsius)
{
    float converted = celsius * (9.0/5.0) + 32;
    return converted;
}