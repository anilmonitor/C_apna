#include <stdio.h>
void max(int *a, int *b);
int main()
{
    int a = 110;
    int b = 20;

    max(&a, &b);
}

void max(int *a, int *b)
{

    if (*a > *b)
    {
        printf("A is Greater %d", *a);
    }
    else if (*b > *a)
    {
        printf("B is Greater %d", *b);
    }
}
