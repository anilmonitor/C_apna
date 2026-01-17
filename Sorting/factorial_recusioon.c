#include <stdio.h>
int fact(int n ); 
int main(){
int n;
    printf("Whose factorial you want: ");
    scanf("%d", &n);

    //function call
    printf("Factorila of %d: %d", n, fact(n));

}

int fact(int n){
    if(n == 1){
        return 1;

    }

    int factOFNMinusONE = fact(n-1);
    int fact = factOFNMinusONE*n;
    return fact;
}