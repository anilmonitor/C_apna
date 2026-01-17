#include <stdio.h>
int main()
{
    int arraay[] = {1, 2, 3, 4, 5};

    // int *ptr = arraay;
    int *ptr = &arraay[0];

   for(int i = 0; i<5; i++){
    printf("%d \t", ptr[i]);
   }
}