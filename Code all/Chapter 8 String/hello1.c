// Chapter 8 --> String
#include <stdio.h>
int main()
{
    /*
    char name[] = {'A', 'N', 'I', 'L', '\0'};
    char Name[] = "Rahul Kumar";
*/

    /*
        // Practice question 47 --> Create two string with name - fisrtname and lastname and print the same using loop
        char firstname[] = {'R', 'A', 'J', 'U', '\0'};
        char lastname[] = "KUMAR";

        for (int i = 0; firstname[i] != '\0'; i++)
        {
            printf("%c", firstname[i]);
        }
        printf("\n");
        for (int i = 0; lastname[i] != '\0'; i++)
        {

            printf("%c", lastname[i]);
        }

        //    VISIT page --> Q47_2.c to see the solution using function
    */

    /*
    //   String formate specifier --> "%s"
       char name[56];

       scanf("%s", name);
       printf("Your NAME is: %s", name);
    */

    /*
    //gets() --> to take input any long string, puts() --> to print a string
 char name[10];
 gets(name);
 puts(name);
 */
    /*
    char name[5];
    fgets(name, 5, stdin); //My name is ANIL
    puts(name); //--> Anil
    */

    // example of string using pointer
    /*
    char *name = "Anil is a bad boy";
    puts(name); // Anil is a bad boy
    name = "RAHUL IS A BAD BOY";
    puts(name); //RAHUL IS A BAD BOY


    we can't do this
    int name[] = "Anil";
    puts(name); //Anil
    name = "RAhul" --> Error
    */

// practice q49 --> WAP that input users name and print its name
// answers given in Q49_3.c




}
