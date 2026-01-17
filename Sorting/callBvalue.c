// call by value
int sqaure(int n);
#include <stdio.h>

int main()
{
    int n;
printf("Enter the value of n: ");
scanf("%d", &n);
printf("without function: %d \n", n*n);

printf("using Function: %d \n", sqaure(n));


}

int sqaure(int n)
{
    int solve = n * n;
    return solve;
}