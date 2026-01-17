#include <stdio.h>
// function declariation
void reverse(int array[], int n);
void printreverse(int arryprint[], int n);
int main()
{
    //   Practice SQ 43 --> WAF to reverse a array
    int array[5] = {1, 2, 3, 4, 5};
    reverse(array, 5);
    printreverse(array, 5);
}

void reverse(int array[], int n)
{
    for (int i = 0; i < n / 2; i++)
    {
        int firstArry = array[i];
        int secodarry = array[n - i - 1];

        array[i] = secodarry;
        array[n - i - 1] = firstArry;
    }
}
void printreverse(int arryprint[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d \t", arryprint[i]);
    }
}