#include <stdio.h>
#include <string.h>

int main()
{

    struct student
    {
        char name[100];
        int roll;
        char email[100];
        float marks;
    };

    struct student all[5];

    // student 1.)
    strcpy(all[0].name, "Anil");
    all[0].roll = 18;
    all[0].marks = 50.21;
    strcpy(all[0].email, "anilarangi6@gmail.com");

    // student 2.)
    strcpy(all[1].name, "Vishal kumar");
    all[1].roll = 19;
    all[1].marks = 30.54;
    strcpy(all[1].email, "vishal@gmail.com");

    // printing
    printf("Name %s Roll no. %d Marks %f Email ID %s", all[0].name, all[0].roll, all[0].marks, all[0].email);
    printf("\n");
    printf("Name %s Roll no. %d marks %f Email id %s", all[1].name, all[1].roll, all[1].marks, all[1].email);
}
