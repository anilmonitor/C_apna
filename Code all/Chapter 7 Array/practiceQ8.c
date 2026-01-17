// WAP to store even  number from 1 to 100 in a array and print them

#include <stdio.h>

// function declaration
int even(int even[], int n);
int EV(int even[], int m);

int main()
{
    int evn[100];

    // function call
    even(evn, 100);
    EV(evn, 100);
}

int even(int even[], int n)
{

    for (int j = 0; j < n; j++)
    {
        even[j] = j + 1;
    }
}

int EV(int even[], int m)
{
    for (int i = 0; i = m; i++)
    {
        if (even[i] % 2 == 0)
        {
            printf("%d \t", even[i]);
        } 
    }
}