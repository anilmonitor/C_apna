#include <stdio.h>
// function defination
void printHW(int count);

int main()
{
    // Function call
    printHW(5);
}

// funcation defination

// --> This is Recursion
void printHW(int count)
{
    if (count == 0)
    {
        return;
    }
    printf("%d. Hello World! \n", count);
    printHW(count - 1);

}