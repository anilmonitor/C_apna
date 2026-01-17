#include <stdio.h>
// function declariation
int fib(int n);

int main()
{
    int N;
    printf("Enter the number: ");
    scanf("%d", &N);
    // function call
    printf("FIB of n is: %d", fib(N));
}

// function defination/Recursion
int fib(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }

    int fibNMone = fib(n - 1);
    int fibNMtwo = fib(n - 2);
    int fibNM1_fibNM2 = fibNMone + fibNMtwo;
    return fibNM1_fibNM2;
}