#include <stdio.h>
// funcation declariation by value
void square(int n);

// function declariation by reference(adddress)
void _square(int *n);
int main()
{
    int n = 4;
    //    Call by value
    printf("Call by value: %d \n", n);
    square(n);

    // call by reference
    _square(&n);
    printf("Call by reference(address): %d \n", n);
}

//  funciton defination by value
void square(int n)
{
    n = n * n;
    printf("Call by value: %d \n", n);
}

// Function defination by reference adddress
void _square(int *n)
{

    *n = (*n) * (*n);
    printf("Call by reference(address): %d \n", *n);
}