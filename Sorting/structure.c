#include <stdio.h>
#include <string.h>

int main()
{

    struct student
    {
        char name[100];
        int roll;
        float marks;
    };

    struct student s1;
    strcpy(s1.name, "Anil");
    s1.roll = 22;
    s1.marks = 33.44;

    //printing 
    printf("%s \t", s1.name);
    printf("%d \t", s1.roll);
    printf("%f \t", s1.marks);
}
