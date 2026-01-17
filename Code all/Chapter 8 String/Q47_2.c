// function declaration
int firstname(char arry[]);
int lastname(char arry[]);
#include <stdio.h>
int main()
{
    char name[] = {'A', 'N', 'I', 'L', '\0'};
    char Name[] = "Rahul Kumar";

    // function call
    firstname(name);
    printf("\n");
    lastname(Name);

    return 0;
}

// function defination
int firstname(char arry[])
{
    for (int i = 0; arry[i] != '\0'; i++)
    {
        printf("%c", arry[i]);
    }
}

int lastname(char arry[])
{
    for (int i = 0; arry[i] != '\0'; i++)
    {
        printf("%c", arry[i]);
    }
}