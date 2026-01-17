#include <stdio.h>
int main()
{

    /*
        int num[5] = {34, 57, 90, 45, 78};
        printf("%d", num[1]); // accesing index number 1 means --> 57
        */

    /*
        int marks[4];

        printf("Enter the math: ");
        scanf("%d", &marks[0]);

        printf("Enter the phy: ");
        scanf("%d", &marks[1]);

        printf("Enter the chem: ");
        scanf("%d", &marks[2]);

        printf("Enter the computer: ");
        scanf("%d", &marks[3]);

        printf("Math: %d, Phy: %d, chem: %d, computer: %d", marks[0], marks[1], marks[2], marks[3]);
    */

    /*
        // Practice Question => WAP to enter price of three items and print there final price with 18% GST

        float price[3];

        printf("Enter 1st price: ");
        scanf("%f", &price[0]);

        printf("Enter 2st price: ");
        scanf("%f", &price[1]);

        printf("Enter 3st price: ");
        scanf("%f", &price[2]);

        printf("Final price 1st: %f \n", price[0] + (0.18 * price[0]));
        printf("Final price 2st: %f \n", price[1] + (0.18 * price[1]));
        printf("Final price 3st: %f \n", price[2] + (0.18 * price[2]));
        */

    /*
    // Initialisation of array

    int demo[] = {2, 4, 6};
    printf("%d \t", demo[0]);
    printf("%d \t", demo[1]);
    printf("%d \t \n", demo[2]);

    int demo_1[3] = {7, 8, 9};
    printf("%d \t", demo_1[0]);
    printf("%d \t", demo_1[1]);
    printf("%d \t", demo_1[2]);
    */

    /*
      // Pointer Arithmetic

  // CASE 1
      int age = 22;
      int *ptr = &age;
      printf("%u \n", ptr); // Address - 6422296
      *ptr++;
      printf("%u \n", ptr); // Address - 6422300
      *ptr--;
      printf("%u \n", ptr); // Address - 6422296

      // CASE 1
  float price = 100.00;
      float *ptrr = &price;
      printf("%u \n", ptrr); // Address - 6422296
      *ptrr++;
      printf("%u \n", ptrr); // Address - 6422300
      *ptrr--;
      printf("%u \n", ptrr); // Address - 6422296


  // CASE 2
      char star = '*';
      char *ptrrr = &star;
      printf("%u \n", ptrrr); // Address - 6422296
      *ptrrr++;
      printf("%u \n", ptrrr); // Address - 6422300
      *ptrrr--;
      printf("%u \n", ptrrr); // Address - 6422296
  */

    /*
    // i.) Comparing pointer
    int age = 22;
    int _age = 25;
    int *ptr = &age;
    int *ptrr = &_age;


    printf("%u,  %u, Differece: %u \n", ptr, ptrr, ptr - ptrr);

    ptrr = &age;
    printf("Comparision: %u", ptr == ptrr); // 1 means true
    */

    /*
    // Array is a pointer
    int arr[3] = {12, 34, 56};
    int *ptr = &arr[0];
    int *mtr = arr;

    printf("%d \n", *ptr == *mtr); //true 1 because both are same
    printf("%d %d \n", ptr, mtr); // 6422284, 6422284
    */

    /*
        // Traverse an Array
        // First methods
        int aadhar[6];
        int *ptr = &aadhar[0];

        for (int i = 0; i < 6; i++)
        {
            printf("%d Enter number: ", i);
            scanf("%d", ptr + i);
        }

        // output window
        for (int i = 0; i < 6; i++)
        {
            printf("%d num %d \n", i, *(ptr + i));
        }
    */

    /*
        // second methods
        int aadhar[6];
        int *ptr = &aadhar[0];

        for (int i = 0; i < 6; i++)
        {
            printf("%d Enter Num: ", i);
            scanf("%d", &aadhar[i]);
        }

        for (int i = 0; i < 6; i++)
        {
            printf("%d Output is: %d \n", i, aadhar[i]);
        }
    */

    // Array as function arrgument --> in hello2.c

    // Multidimention array
    /*
        int array[2][3] = {{2, 43, 65}, {23, 3, 34}};

        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                printf("%d %d \n", j + 1, array[i][j]);
            }
        }
    */

    /*
        // Practice Question --> SELF practice
        int marks[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};

        for (int i = 0; i < 4; i++)
        {
            for (int j = 0; j < 4; j++)
            {
                printf("%d Marks is: %d \n", j + 1, marks[i][j]);
            }
        }*/

    /*
        //   Practice SQ 43 -->
        int arr[] = {1, 2, 3, 4, 5};

        printf("*arr+2: %d \n", *(arr + 2)); // 3
        printf("*arr+5: %d \n", *(arr + 5)); // error 4194432
    */

    // Practice Q 45 --> WAP to store thr first n fibonacci numbers.
    int n;
    printf("Enter the n (n>2): ");
    scanf("%d", &n);

    int fib[n];
    fib[0] = 0;
    fib[1] = 1;

    for (int i = 2; i < n; i++)
    {
        fib[i] = fib[i - 1] + fib[i - 2]; // important
        printf("%d \t", fib[i]);
    }



    return 0;
}
