#include <stdio.h>

int main()
{

    int arry[5] = {5, 4, 3, 2, 1};
    int n = 5;

    for (int i = 0; i < 5; i++)
    {
        printf("%d \t", arry[i]);
    }
    for (int i = 0; i <= n - 1; i++)

    {
        for (int j = 0; j <= n - 1 - i; j++)
        {
            if (arry[j] > arry[j + 1])
            {
                int temp = arry[j];
                arry[j] = arry[j + 1];
                arry[j + 1] = temp;
            }
        }
    }

    printf("\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d \t", arry[i]);
    }
}