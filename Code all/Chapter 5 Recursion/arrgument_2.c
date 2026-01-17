#include <stdio.h>
// Function declariation
int sum(int a, int b);

int main()
{
    int a, b;

    printf("Enter value of a: ");
    scanf("%d", &a);
    printf("Enter value of b: ");
    scanf("%d", &b);

    // function call
    int SUM = sum(a, b);
    printf("Sum of a+b is: %d", SUM);
    return 0;
}

// function defination
int sum(int x, int y)
{
    return x + y;
}