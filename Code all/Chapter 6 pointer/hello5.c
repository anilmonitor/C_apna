// Quesion 40 --> WAF to calculate the SUM, Product & average of 2 numbers.
// print that average in tha main function
#include <stdio.h>
void arthimatic(int a, int b, int *sum, int *product, int *avg);
int main()
{
    int a = 2;
    int b = 5;

    // call by reference (address)
    int sum, product, avg;
    arthimatic(a, b, &sum, &product, &avg);
    printf("Sum of a & b: %d, product of a & b: %d, avg of a & b: %d", sum, product, avg);
}

void arthimatic(int a, int b, int *sum, int *product, int *avg)
{
    *sum = a + b;
    *product = a * b;
    *avg = (a + b) / 2;
}