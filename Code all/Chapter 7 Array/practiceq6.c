#include <stdio.h>
int fib(int n);
int main()
{

    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("%d \n", fib(n));
    // fab = 0,1,1,2,3,5,8,13;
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
    int fibNM1 = fib(n - 1);
    int fibNM2 = fib(n - 2);
    int fibNM1_fibNM2 = fibNM1 + fibNM2;
    return fibNM1_fibNM2;
}