// WAP to store table of 2 and 3 and print them using function

#include <stdio.h>
int tab(int table[][10], int n, int m, int num);

int main()
{
    int table[2][10];

    // function call
    tab(table, 0, 10, 2);
    tab(table, 1, 10, 3);

    // print table of 2
    for (int i = 0; i < 10; i++)
    {
        printf("%d \t", table[0][i]);
    }

    printf("\n");

    // print table of 3
    for (int i = 0; i < 10; i++)
    {
        printf("%d \t", table[1][i]);
    }
}

int tab(int table[][10], int n, int m, int num)
{
    for (int i = 0; i < m; i++)
    {
        table[n][i] = num * (i + 1);
    }
}