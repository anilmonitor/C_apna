#include <stdio.h>
int reverseArray(int arr[], int n);
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int n = 5;

    reverseArray(arr, n);
    for (int i = 0; i < 5; i++)
    {
        printf("%d \t", arr[i]);
    }
}
int reverseArray(int arr[], int n)
{
    int i = 0;
    int j = n - 1;

    while (i < j)
    {

        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        i++;
        j--;
    }
}