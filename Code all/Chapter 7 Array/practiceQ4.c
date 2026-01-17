#include <stdio.h>
// function declaration
int count(int array[], int n);
int main()
{

    // WAF to count the odd number from the array

    int array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // function call
    int ODD = count(array, 10);
    printf("Total Odd num: %d", ODD);
}

// function defination
int count(int array[], int n)
{
    int odd = 0;
    for (int i = 0; i < n; i++)
    {
        if (array[i] % 2 != 0)
        {
            odd++;
        }
    }
    return odd;
}