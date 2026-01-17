// Q39 Will the address otput be same

#include <stdio.h>
void printaddress(int n);

int main()
{

    int n = 4;

    printf("%u \n", &n); // here we will get address of n = 6422300
    printaddress(n);     // here we will get 6422272 address

    return 0;
}
void printaddress(int n)
{
    printf("%u \n", &n);
}

// hence the answer is NOT same