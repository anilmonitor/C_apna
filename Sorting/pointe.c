#include <stdio.h>
int product(int *n);
int main(){
    int n = 5;

    printf("%d \n", n*n);
product(&n);

printf("%d \n", n*n);
}

int product(int *n){

   *n = (*n)*(*n);
   return *n;
}