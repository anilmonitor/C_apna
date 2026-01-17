#include <stdio.h>

// function declaration
int sum(int arry[], int n);

int main()
{

    int marks[5] = {45, 54, 67, 89, 500};

    int final = 0;
    final = sum(marks, 5);
    printf("Total sum is: %d", final);
}

int sum(int arry[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {

        sum = sum + arry[i];
    }
    return sum;
}