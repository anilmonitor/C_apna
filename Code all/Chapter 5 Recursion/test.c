#include <stdio.h>

int fact(int n);
int main()
{

printf("%d", fact(5));
}

int fact(int n){
if(n ==1){
    return 1;
}
    int factNMone = fact(n-1);
    int FACT = factNMone * n;
    return FACT;
}