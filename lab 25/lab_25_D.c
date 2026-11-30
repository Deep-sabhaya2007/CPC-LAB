// Allocate dynamic memory for structure variable.

// Allocate dynamic memory for structure variable

#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int rollno;
    char name[50];
};

void main()
{
    struct Student *ptr;
    ptr = (struct Student *)malloc(sizeof(struct Student));

    printf("Enter your Roll Number: ");
    scanf("%d", &ptr->rollno);

    printf("Enter your Name: ");
    scanf(" %s", &ptr->name);

    printf("\nStudent Detils \n");

    printf("\nName of Student : %s \n", ptr->name);

    printf("Roll number: %d \n", ptr->rollno);

    free(ptr);
}
