#include <stdio.h>

// by value
int swap(int a, int b);
// reference (addresss)
void _swap(int *a, int *b);
int main()
{
    int x = 6, y = 10;
    // Call by value;
    swap(x, y);
    printf("After swaping x: %d  & After swaping y: %d \n", x, y);

    // call by reference
    _swap(&x, &y);
    printf("After swaping x: %d  & After swaping y: %d \n", x, y);
}

// by value
int swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("After swaping a: %d & After swaping b: %d \n", a, b);
}

// call by reference (address)
void _swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;

    printf("After swaping a: %d & After swaping b: %d \n", *a, *b);
}