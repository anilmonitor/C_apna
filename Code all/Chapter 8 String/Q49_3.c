#include <stdio.h>
// function decalaration
int countlength(char arry[]);

int main()
{
    char *name = "Anil";   // itz string usint pointer
    char Name[] = "RAHUL"; // ttz string without pointer
    // funciton call
    countlength(Name);
    printf("Total lenght is: %d", countlength(Name));
}

// function defination
int countlength(char arry[])
{
    int count = 0;

    for (int i = 0; arry[i] != '\0'; i++)
    {
        count++;
    }

    return count;
}
