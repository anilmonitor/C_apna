// To print the sum of fibonachi series
#include <stdio.h>
int fib(int n);
int main()
{

    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    //Calling and printing sum of fib
    printf("Sum of fib is %d", fib(n));
}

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
    int sofNMO = fib(n - 1);
    int sofNMT = fib(n - 2);
    int sofNMO_sofNMT = sofNMO + sofNMT;
    return sofNMO_sofNMT;
}















