#include <stdio.h>
// declaration/Prototype
void printHello();
void printbye();
void namaste();
void banjour();

int main()
{
    printHello(); // function call
    printbye();   // function call
    // Question 28 --> Write a function that print Namste if indian user & banjour if the user is French
    char country;
    printf("Enter i for india & f for french: ");
    scanf("%c", &country);

    if (country == 'i')
    {
        namaste(); // function call
    }
    if(country == 'f')
    {
        banjour(); // function call
    }
}

// function defination
void printHello()
{
    printf("Hello World !! \n");
}

void printbye()
{
    printf("Good bye:) \n");
}

void namaste()
{
    printf("Namaste!! Dosto \n");
}

void banjour()
{
    printf("Banjour Guyss \n");
}
