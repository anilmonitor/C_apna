#include <stdio.h>
#include <math.h>
int main()
{
    /* int age;

     printf("Enter Age: ");
     scanf("%d", &age);

     if (age >= 18)
     {
         printf("He can vote \n");
         printf("He can Drive \n");
         printf("He can marriage \n");
     }
     else
     {
         printf("He is not eligible \n");
     }

     printf("Thank you for visiting"); */

    /* int age = 20;
     if (age >= 18)
     {
         printf("He can vote \n");
     }
     if (age >= 18)
     {
         printf("He can vote \n");
     }
     if (age >= 18)
     {
         printf("He can vote \n");
     }
     if (age >= 18)
     {
         printf("He can vote");
     }
     else
     {
         printf("He can't vote");
     } */

    /*  int marks = 34;
      if (marks >= 33)
      {
          printf("He is pass \n");
      }
      else if (marks >= 34)
      {
          printf("He is pass with A+++ \n");
      }
      else
      {
          printf("Failed");
      } */

    /* int age;
      printf("enter Age: ");
      scanf("%d", &age);

      if (age >= 18)
      {
          printf("He is Adult");
      }
      else if (age >= 13 && age < 18)
      {
          printf("Teenager");
      }
      else
      {
          printf("A child");
      } */

    //    I am going to create same above program using Ternory operator
    /*  int age;

      printf("Enter age: ");
      scanf("%d", &age);
      (age >= 18) ? printf("Adult \n") : (age >= 13 && age < 18) ? printf("Teenager \n")
                                                                 : printf("Child \n"); */

    /*  int a = 1;
      // if (a == 1)
      // {
      //     printf("name is anil");
      // }
      // else
      // {
      //     printf("You are mad");
      // }


     (a == 0) ? printf("My name is Anil") : printf("I am NOT Anil"); // Ternary operator  example */

    /*int light;

     printf("Enter value of light: ");
     scanf("%d", &light);

     (light == 1) ? printf("Red light") : (light == 2) ? printf("Yellow light")
                                      : (light == 3)   ? printf("Green light")
                                                       : printf("Light is broken"); */

    //   use of Switch - we can use number and char
    // using number
    /*  int day; // 1-Monday, 2-Tuesday,....
      printf("Enter number(1-7): ");
      scanf("%d", &day);

      switch (day)
      {

      case 1:
          printf("Monday");
          break;
      case 2:
          printf("Tuesday");
          break;
      case 3:
          printf("wednesday");
          break;
      case 4:
          printf("Thursday");
          break;
      case 5:
          printf("Frieday");
          break;
      case 6:
          printf("saturday");
          break;
      case 7:
          printf("Sunday");
          break;
      default:
          printf("NOT a valid day!");
      } */

    // using character
    /* char day;

     printf("Enter your Day char: ");
     scanf("%c", &day);

     switch (day)
     {
     case 'M':
         printf("Monday");
         break;
     case 'T':
         printf("Tuesday");

         break;
     case 'W':
         printf("Wendneday");
         break;
     case 't':
         printf("Thursday");
         break;
     case 'F':
         printf("Frieday");
         break;
     case 's':
         printf("Saturday");
         break;
     case 'S':
         printf("Sunday");
         break;
     default:
         printf("WRONG input");
     } */

    // Nested if else
    /*  int a;

      printf("Enter number: ");
      scanf("%d", &a);

      if (a > 0)
      {
          printf("Positive \n");

          if (a % 2 == 0)
          {
              printf("Even \n");
          }
          else
          {
              printf("Odd \n");
          }
      }
      else
      {
          printf("Negative \n");
            if (a % 2 == 0)
          {
              printf("Even \n");
          }
          else
          {
              printf("Odd \n");
          }
      } */

    // Question 1 --> marks>30m - PASS, marks<=30 FAIL (Marks>100 then wrong input)
    /* int marks;

     printf("Enter number (1-100): ");
     scanf("%d", &marks);

     if ((marks > 30) && (marks <= 100))
     {
         printf("Pass");
     }
     else if (marks > 100)
     {
         printf("Wrong input");
     }
     else
     {
         printf("Failed");
     }  */

    /* int marks;

     printf("Enter Marks: ");
     scanf("%d", &marks);

     if (marks >= 90 && marks < 100)
     {
         printf("A++");
     }
     else if (marks >= 70 && marks < 90)
     {
         printf("A");
     }
     else if (marks >= 30 && marks < 70)
     {
         printf("B");
     }
     else if (marks < 30 && marks > 0)
     {
         printf("C");
     }
     else
     {
         printf("Wrong Input");
     } */

    // Same question in other way
    /* int marks;

     printf("Enter Marks: ");
     scanf("%d", &marks);

     if ((marks <= 30) && (marks > 0))
     {
         printf("C");
     }
     else if ((marks > 30) && (marks <= 70))
     {
         printf("B");
     }
     else if (marks > 70 && marks < 90)
     {
         printf("A");
     }
     else if (marks >= 90 && marks <= 100)
     {
         printf("A++");
     }
     else
     {
         printf("Wrong marks input");
     } */

    // love bite Program -->
    // (1-00% if cutenss is 100% then love else she is X)

    /*int love;
    printf("Enter cuteness level: ");
    scanf("%d", &love);

    if (love == 100){
        printf("Love you ❤️");
    } else{
        printf("She is X");
    } */

    // Practice Qs
    /*  int x = 2;
      if (x=1){
       printf("X is equla to 1");
      } else{
       printf("X is not equal to 1");
      }  */

    // Write a program to check character is UPPER Case or Lower case --Using ASCII table
    /*
    char cha;

    printf("Enter Character: ");
    scanf("%c", &cha);

    if ((cha>= 'A') && (cha<='Z')){
        printf("UPPER Case");
    } else if ((cha>= 'a') && (cha<='z')){
        printf("Lower Case");
    } else{
        printf("Wrong input");
    }
       */

    //    chapter 3 Homewok

    // b.) Write a progam to check if the given number is a nutural number.
    /*  int number;

      printf("Enter number: ");
      scanf("%d", &number);

      if (number >= 1)
      {
          printf("Itz Natural Number");
      }
      else
      {
          printf("NOT a natural Number");
      }
      return 0; */

    // Armstrong Numbers
    // Make a program to check that given number is Armstrong Number. 8208

    int a,b,c;

    printf("Enter number a: ");
    scanf("%d", &a);
     printf("Enter number b: ");
    scanf("%d", &b);
     printf("Enter number c: ");
    scanf("%d", &c);

int a1 = pow(a,3);
int a2 = pow(b,3);
int a3 = pow(c,3);

int final = a1+a2+a3;


if (final == a,c);


    // printf("%d", result);
}

// chapter 3 end 