#include "header.h"

void displayStudents(struct Student *temp)
{
    if(temp == NULL)
    {
        printf("No Records Available!\n");
        return;
    }

    printf("Roll No  Name  Percentage\n");

    while(temp != NULL)
    {
        printf("%d %s %f\n", temp->roll, temp->name, temp->percentage);

        temp = temp->next;
    }
}
