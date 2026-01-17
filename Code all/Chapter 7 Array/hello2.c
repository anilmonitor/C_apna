#include <stdio.h>
// Function declaration
void printNumber(int arr[], int n); // 1st method
void printNum(int *arry, int n);    // 2nd method
int main()
{
    int num[5] = {5, 10, 15, 20, 25};
    int Num[4] = {23, 24, 25, 26};
    // function call
    printNumber(num, 5); // 1st method
    printNum(Num, 4);
    return 0;
}

// function definatin --> 1st method
void printNumber(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d Number are: %d \n", i, arr[i]);
    }
}

// function definatin --> 2nd method
void printNum(int *arry, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d NUM: %d \n", i, arry[i]);
    }
}