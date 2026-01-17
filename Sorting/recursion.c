#include <stdio.h>
int printhw(int count);
int main()
{
    int n;
    printf("ENtr the value count: ");
    scanf("%d", &n);

    printhw(n);
}

int printhw(int count)
{
    if (count == 0)
    {
        return 0; // basecase --> to stop recursion
    }
    printf("%d Hello bhai log \n", count);
    printhw(count - 1); // recursion calling itself
}