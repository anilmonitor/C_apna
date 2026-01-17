#include <stdio.h>
int main()
{
  // printf("My name is Anil");

  // This is single line comments

  /* Multi line comments
          int age = 21;
         int _Age = 23;
         int her_Age = 25;
         int a = 10;
         int b = 30;
         int final_Price = (a+b);
        float pi = 2.14;
        char name = "Anil";
        char hashtag = "#";
        */

  // __printing in new line____________
  // printf("Hello \n");
  // printf("World \n");
  // printf("This is \n");
  // printf("ANIL \n");

  // using formate specifier________+
  /* int age = 21;
   float pi = 3.14;
   char star = '*';
   printf("My age is %d \n", age);
   printf("Vlaue of pe is %f \n", pi);
   printf("This is the symbol of star %c  \n", star); */

  // taking input using scanf
  /* int anilAge;
   scanf("Enter  %d", &anilAge);
   printf("This is generated using scanf %d", anilAge); */

  // lets take two number as input using scanf and later we will print it after adding both numbers
  /* int a, b;

    printf("Enter value of a: ");
    scanf("%d", &a);

    printf("Enter value of b: ");
    scanf("%d", &b);

    int sum = (a + b);
    printf("Sum of a and b is: %d", sum); */

  // other way to do make program as above code
  /* printf("enter two value: ");
  scanf("%d %d", &a, &b);

  printf(" Sum of a and b is: %d \n", a + b);

*/

  // Practice Question1   pg 13
  // write a program to solve area of square if side given
  /* int side;

   printf("Enter side: ");
   scanf("%d", &side);
   int area = side * side;
   printf("Area of Square is: %d", area);
   return 0; */

  // question 2 write a program to calculate area of circle
  /*  float radius, pi = 3.14;

    printf("Enter radiu: ");
    scanf("%f", &radius);

    float area = pi * (radius * radius);
    printf("Area of cicle is: %f", area);
     }*/

  // Question 3 - Write a program to calculate the perimeter of rectangle

  /*
      float a, b;
      printf("Enter side a: ");
      scanf("%f", &a);

      printf("Enter your side b: ");
      scanf("%f", &b);

      float perimeter = (a + b) * 2;
      printf("Your perimeter is: %f", perimeter);  */

  int n;
  printf("Enter number n value: ");
  scanf("%d", &n);

  int output = (n * n * n);
  printf("Your ouput is: %d", output);
}


//Chapter 1 ended
