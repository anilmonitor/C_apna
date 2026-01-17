/* #include <stdio.h>
// function declariation
void printable(int n);

int main()
{
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    printable(n);

return 0;
}

// funtion defination
void printable(int x)
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d \n", i*x);
    }
}
*/

/*
// NOTE
#include <stdio.h>

// function declariation
void calprice(float value);

int main()
{
    float value = 100.0;

    // function call
    calprice(value);
    printf("%f \n", value);
    calprice(value);

return 0;
}

// Function defination
void calprice(float value)
{
    value = value + (0.18 * value);
    printf("%f \n", value);
}

*/

/*
// Practice Question Q1 --> Print the square of the numbes using library funcation. number given by users.
#include <stdio.h>
#include <math.h>

int main()
{

    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    int Square = pow(n, 2);
    printf("Square of n is: %d", Square);

    return 0;
}
*/

/*
// Q2 Write a function to print area of circle, a square and area of rectangle.
#include <stdio.h>
#include <math.h>

// funaction declaration
float areaOfCircle(float r);

int main()
{
    float r;
    printf("Enter the value of r: ");
    scanf("%f", &r);

    // function call
    printf("%f", areaOfCircle(r));
}

// function defination
float areaOfCircle(float x)
{
    return 3.14 * (pow(x, 2));
}
*/

/*
// ii.) Area of square
#include <stdio.h>
#include <math.h>
// Function declariation
float Square(float s);

int main()
{
    float s;
    printf("Enter the value of s: ");
    scanf("%f", &s);

    // function call
    printf("%f", Square(s));
}

// function defination
float Square(float x)
{
    return x*x;
}
*/

/*
//  iii.) area of rectangle. -->
#include <stdio.h>

// function declariation
float Areactancle(float l, float w);

int main()
{

    float l, b;
    printf("Enter the value of L: ");
    scanf("%f", &l);
    printf("Enter the value of w: ");
    scanf("%f", &w);

    // function call
   printf("Area is: %f", Areactancle(l, w));
}

// funaction defination
float Areactancle(float x, float y)
{
    return x*y;
}
*/