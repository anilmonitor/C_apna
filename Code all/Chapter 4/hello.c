#include <stdio.h>
#include <math.h>
int main()
{

    /* int love;  //0 means fake else true
     printf("Enter your love value: ");
     scanf("%d", &love);
     if (love == 1)
     {
         for (int i = 1; i <= 6; i = i + 1)
         {
             printf("I Love you %d\n", i);
         }
     }
     else
     {
         printf("I hate you");
     } */

    // lets  print number 1 to 6 and 21 to 17
    /*
    for(int i = 1; i<=6; i++){
        printf("%d \n", i);  //1 to 6 print
    }

    for(int i = 21; i>=17; i--){
        printf("%d \n", i); //21 to 17 print
    }
    */

    // Question  print from 0 to 11 using for loop
    /*  for (int i = 0; i <= 11; i++)
    {
        printf("%d \n", i);
    } */

    //    Pre increment and post increment
    /*
    int i = 1;

        printf("This is i: %d \n", ++i); //increse then use

        int j =1;
        printf("This is J: %d \n", j++); //Use then increse


    //    Pre Decrement and post Decrement
    int  k = 1;
    printf("This is K:  %d \n", --k); //Decrese then use

    int p = 1;
    printf("This is K:  %d", p--); //Use then Decrese
    */

    // use of char and float in loop
    // float
    /* for (float flo = 1.5; flo <= 5.75; flo++)
     {
         printf("%f \n", flo);
     }

     // char
     for (char ch = 'a'; ch <= 'z'; ch++)
     {
         printf("%c \n", ch);

     } */

    //    while loop -->  is me ham declariation bahar karte h aur i++ last me
    /* int i = 1;
   while(i<=8){
       printf("Hello world %d \n", i);

       i++;
   }*/

    // practice Question
    // Print the number from 0 to n if the value of n is given by the uses --> let n be 10 (using for loop)

    /* int n;
     printf("Enter value of n: ");
     scanf("%d", &n);

     for (int i = 0; i <= n; i++)
     {
         printf("%d \n", i);
     } */

    // similarly in backward direction
    /*  int m;
       printf("Enter value of m: ");
      scanf("%d", &m);

      for (int i =50 ; i>= m; i--){
          printf("%d \n", i);
      } */

    // Now same using while loop
    /*  int n;
      printf("Enter value of n: ");
      scanf("%d", &n);

      int i = 1;
      while (i <= n)
      {
          printf("%d \n", i);
          i++;
      } */

    //    Now reverse order
    /*int m;
    printf("Enter value of m: ");
    scanf("%d", &m);

    int i = 23;
    while(i>=m){
        printf("%d \n", i);
        i--;
    }*/

    // Question 15 --> Print the sum of First n Natural number line n value may be 4,10,54 etc. using for loop and while loop
    // using while loop

    /*  int n, sum = 0;

      printf("Enter value of n: ");
      scanf("%d", &n);

      int i = 1;
      while (i <= n)
      {
          sum = sum + i;
          i++;
      }
      printf("%d", sum); */

    // using for loop
    /*  int n, sum = 0;

      printf("Enter value of n: ");
      scanf("%d", &n);

      for (int i = 1; i <= n; i++)
      {
          sum = sum + i;
      }
      printf("Sum is: %d \n", sum);

      // Q2.) Also Print them in revese
      for (int i = n; i >= 1; i--)
      {
          printf("%d \n", i);
      } */

    //  Now making above program in one single loop
    /* int n, sum = 0;

    printf("Enter value of n: ");
    scanf("%d", &n);

    for (int i = 1, j = n; i <= n && j >= 1; i++, j--)
    {
        sum = sum + i;
        printf("%d \n", j);
    }
    printf("Sum is: %d \n", sum);*/

    // Question no. 16 -->Print the table of a number input by the users like n = 2, 4, etc.
    // using while loop
    /*  int n;

     printf("Enter valur of n: ");
     scanf("%d", &n);

     int i = n;
     while (i <= 10 * n)
     {
         printf("%d \n", i);
         i = i + n;
     }*/

    // using for loop --> table program

    /* int n;

    printf("Who's Table want?: ");
    scanf("%d", &n);

    for(int i = n; i<=10*n; i = i+n)
    {
        printf("%d \n", i);
    } */

    // usnig do while loop

    /* int n;
     printf("Who's Table want?: ");
     scanf("%d", &n);

     int i = n;
     do
     {
         printf("%d \n", i);
         i = i + n;
     } while (i <= n * 10); */

    // do while loop

    /*  int i =1;
      do{
          printf("%d \n", i);
          i++;
      } while(i<=5); */

    // let's print it in reverse order

    /* int i = 5;
    do
    {
        printf("%d \n", i);
        i--;
    } while (i >= 1);*/

    // int n;

    // printf("Enter the value of n: ");
    // scanf("%d", &n);
    // for (int i =n; i<= n*10; i = i+n){
    //     printf("%d \n", i);
    // }

    // int m;
    // printf("Enter the value of m: ");
    // scanf("%d", &m);

    // int i = m;
    // while (i <= m * 10)
    // {
    //     printf("%d \n", i);
    //         i = i + m;
    // }

    // int l;
    // printf("Enter the value of L: ");
    // scanf("%d", &l);
    // int i =l;
    // do
    // {
    //     printf("%d \n", i);
    //     i = i+l;
    // } while (i <= 10*l);

    // break statement

    /* for (int i = 1; i <= 10; i++)
     {

         if (i == 5)
         {
             break;
         }

         printf("%d \n", i);
     }
     printf("Loop is ended  due to 'break'"); */

    // Question --> Keep taking input from user until user enter a odd number.

    /* int n;

     while (1)
     {

         printf("Enter your number: ");
         scanf("%d", &n);

         printf("%d \n", n);

         if (n % 2 != 0)
         {
             break;
         }
     }

     printf("Thank you!! You have enter a odd number");

      */

    /*   int j;
       do
       {
           printf("Enter your number: ");
           scanf("%d", &j);

           printf("%d \n", j);

             if (j % 2 != 0)
           {
               break;
           }
       }

       while (1);
       printf("Thank you!! You have enter a odd number"); */

    // Question --> keep taking a number as input until user enter a number which is multiple of 7 .
    // using while loop
    /* int n;
      while (1)
      {
          printf("Enter your number: ");
          scanf("%d", &n);

          printf("%d \n", n);

          if (n % 7 == 0)
          {
              break;
          }
      }

      printf("loop is ended !! You have enter multiple of 7"); */

    // using do while loop

    /*  int n;
      do
      {
          printf("Enter the value of n: ");
          scanf("%d", &n);

          printf("%d \n", n);

          if (n % 7 == 0)
          {
              break;
          }

      } while (1);
      printf("Thanks!! loop is ended, U have enter multple of 7"); */

    // Continue statement
    // I want to skip no. 4, 7 and 8 and then print rest all number

    /* for (int i = 1; i <= 10; i++)
     {
         if (i == 4)
         {
             continue;
         }
         if (i == 7)
         {
             continue;
         }
         if (i == 8)
         {
             continue;
         }
         printf("%d \n", i);
     } */

    //    Q20  --> print all odd number from 5 to 50.

    /* for (int i = 5; i <= 50; i++)
     {

         if (i % 2 == 0)
         {
             continue;
         }

         printf("%d \n", i);
     } */

    // OR

    /* for (int i = 5; i <= 50; i++)
     {
         if (i % 2 != 0)
         {
             printf("%d \n", i);
         }
     } */

    //    Question 21 --> Print the factorila of number n

    /* int n, multi = 1;
     printf("Enter the no.: ");
     scanf("%d", &n);

     for (int i = 1; i <= n; i++)
     {

         multi = multi * i;
     }
     printf("%d \n", multi); */

    /*  int n, multi = 1;

      printf("Enter the value of n: ");
      scanf("%d", &n);
      int i = 1;
      while (i <= n)
      {
          multi = multi * i;
          i++;
      }

      printf("%d", multi); */

    // Print table of n in reverse order
    // using for loop
    /*  int n;
      printf("Whose table want in reverse: ");
      scanf("%d", &n);

      for (int i = n * 10; i >= n; i = i-n)
      {

                  printf("%d \n", i);
      } */

    // using while loop

    /*   int j;
       printf("Enter the value of j: ");
       scanf("%d", &j);

       int i = j * 10;
       while (i >= j)
       {
           printf("%d \n", i);
           i = i - j;
       } */

    // Question 23 --> print sum of 1 to 50
    int sum = 0;

    for (int i = 5; i <= 50; i++)
    {

        sum = sum + i;
    }
    printf("Sum of 1-50 is: %d \n", sum);
    return 0;
}

//chapter 4 end 