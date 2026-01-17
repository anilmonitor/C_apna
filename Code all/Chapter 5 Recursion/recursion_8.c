#include <stdio.h>
// function declariation
float percentage(float english, float math, float sanskrit);

int main()
{
    float english, math, sanskrit;
    printf("Enter the marks of english: ");
    scanf("%f", &english);

    printf("Enter the marks of math: ");
    scanf("%f", &math);

    printf("Enter the marks of sanskrit: ");
    scanf("%f", &sanskrit);

    // function call;
    float finalPercentage = percentage(english, math, sanskrit);
    printf("Your percentage is: %f", finalPercentage);
}

// function declariation
float percentage(float english, float math, float sanskrit)

{
    float total_marks = 300;

    float Calculated = ((english + math + sanskrit) / total_marks);
    float finalCal = Calculated*100;
    return finalCal;
}