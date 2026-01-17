#include <stdio.h>
int reverse(int array[], int n);
int main()
{
    int array[5] = {1, 2, 3, 4, 5};
    int n = 5;

    for (int i = 0; i < 5; i++)
    {
        printf("%d \t", array[i]);
    }

    printf("\n");
    // function call
    reverse(array, n);
    for (int i = 0; i < 5; i++)
    {
        printf("%d \t", array[i]);
    }
}

int reverse(int array[], int n)
{
    int i = 0;
    int j = n - 1;

    while (i < j)
    {
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;
        i++;
        j--;
    }
}
