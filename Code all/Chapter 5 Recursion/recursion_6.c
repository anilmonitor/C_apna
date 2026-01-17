#include <stdio.h>
//function declaration 
int fact(int n);

int main(){
// function call
int number;
printf("Enter the number: ");
scanf("%d", &number);
printf("Factorial of n: %d", fact(number));
}

// function defination/ Recursion
int fact(int n){
    if (n == 1){
        return 1;
    }
    int factofnMone = fact(n-1);
    int FACT = factofnMone * n;
}
