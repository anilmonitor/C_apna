#include <stdio.h>
//function declaration 
int sum(int n);

int main(){
// function call
printf("Sum of n: %d", sum(5));
}

// function defination/ Recursion
int sum(int n){
    if(n == 1){
        return 1;
    }
    int sumOfnMone = sum(5-1);    //sum(n-1)  4,3,2,
    int finalSumN = sumOfnMone +n; //--> 5+4+3+2+1
}