#include <stdio.h>
int countlen(char name[]);
int main()
{
    char *name = "anil";

    printf("Length of str: %d", countlen(name));
}

int countlen(char name[])
{
    int count = 0;
    for (int i = 0; name[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}