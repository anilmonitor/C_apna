#include <stdio.h>
#include <math.h>
int main()
{

  // example of type declaration instruction Correct way
  /* int a = 22;
   int b = a;
   int c = 12, d; // c has value 12 and d has declared but not having any value.
   int p, q, r;
   p = q = r = 4;
   printf("%d", b); */

  // example of type declaration instruction Incorrect way
  /*int x = 10;
   int y = z;

   int o = m = p = 5;
   */

  // using power pow

  /*  int power = pow(5, 2);
    printf("%d \n", power); */

  // using modular operator
  /* int x = 10, y = 3;
   int modulo = (x % y);
   printf(" value after calculating modulo: %d \n", modulo);

   printf("Value in negative %d", -20%3);  */

  // Type conversion
  /* printf("int op int: %d \n", 3 / 2); // int op int = int
  printf("float op float: %f \n", 3.2 / 2.0); // float op float = float
  printf("float op int: %f \n", 3.0 / 2); // float op int = float
  printf("float op int: %d \n", 3.0 / 2); // float op int but wehave used %d at the place of %f = error or 0
 */

  /* int a = 1.999999;
   printf("%d", a);
    */

  // Arithmetic Instruction Question
  // Q1 x = 4+9*10
  /* int x = 4 + 9 * 10;
   printf("Ans1 %d \n", x);

   // Q2 x = 4*3/6*2
   int y = 4 * 3 / 6 * 2;
   printf("Ans2 %d \n", y);

   // Q3 5*2-2*3
   int q3 = 5 * 2 - 2 * 3;
   printf("ans3 %d \n", q3);

   // Q4 5*2/2*3
   int q4 = 5 * 2 / 2 * 3;
   printf("ans4 %d \n", q4);

   // Q5 5*(2/2)*3
   int q5 = 5 * (2 / 2) * 3;
   printf("ans5 %d \n", q5);

   // Q6 5+2/2*3
   int q6 = 5+2/2*3;
   printf("ans6 %d", q6); */

  //  Operators
  /* printf("3>5: %d \n", 3 > 5);                       // 0 false
   printf("3<5: %d \n", 3 < 5);                         // 1 true
   printf("3>=3: %d \n", 3 >= 3);                       // 1 true
   printf("8<=6: %d \n", 8 <= 6);                       // 0 false
   printf("(5>3 && 8>6): %d \n", (5 > 3 && 8 > 6));     // 1 true
   printf("(5>3 && 8<6): %d \n", (5 > 3 && 8 < 6));     // 0 false
   printf("(5<3 && 8>6): %d \n", (5 < 3 && 8 > 6));     // 0 false
   printf("(5>30 && 8>60): %d \n", (5 > 30 && 8 > 60)); // 0 false
   printf("4>2 || 5>2: %d \n", 4 > 2 || 5 > 2);         // 1 true
   printf("100<3 || 5>2: %d \n", 5 < 3 || 5 > 2);       // 1 true
   printf("3<1 || 5>10: %d \n", 3 < 1 || 5 > 10);       // 0 false
   printf("10==100: %d \n", 10 == 100);                 // 0 false
   printf("3==3: %d \n", 3 == 3);                       // 0 true
   printf("5 != 3: %d \n", 5 != 3);                     // 1 true
   printf("8 != 8: %d \n", 8 != 8);                     // 0 false
   printf("(3 == 3): %d \n", !(3 == 3));           */
  // 0 false

  // shorthand
  /* int a = 3;
   int b = 8;
   int c = 4;

   a = a + b + c;
   printf("%d \n", a); // Output 15

   // otherway
   int x = 3;
   int y = 8;
   int z = 4;

   x += y + z;
   printf("%d", x); */

  // Question solving from chapter 2
  // Q1 Write a program to check if a number us divisible by 2 or not
  /*
    int x;

    printf("Enter your no: ");
    scanf("%d", &x);

    int check = (0 == x % 2);

    printf("%d", check); // if reslt is 1 then divisible by 2 else not divisible. */

  // Q2 Write a program to check if a number is even or odd.

  /* int a;

   printf("Enter your no: ");
   scanf("%d,", &a);

   int result = a / 2 == 0;
   printf("%d", result); // if result = 0 then even else odd */

  //  Q3
  /* int ismonday = 1;
   int isSnowing = 0;

   int res = (ismonday && isSnowing);
   printf("%d", res); // if monday and snowing then true 1 else o false */

  // Q 4
  /* int isModay = 1; int isRaining = 0;
   int result = (isModay || isRaining);
   printf("%d", result); */

  // Q4 c --> if a number is greater than 9 and less than 100 then print true else false (two digit number)
  /* int a;
  printf("Enter value of a: ");
  scanf("%d", &a);

  int result = a > 9 && a < 100;
  printf("%d", result); */

  // Chap 2 homework
// Q1 write a program to print the average of 3 numbes

  int a,b,c, avg;
  printf("enter value of a: ");
  scanf("%d", &a);

   printf("enter value of b: ");
  scanf("%d", &b);

   printf("enter value of c: ");
  scanf("%d", &c);

avg = (a+b+c)/2;
printf("%d", avg);





  
}