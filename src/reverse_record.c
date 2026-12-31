#include "header.h"

void reverseStudents()
{
    if(head == NULL)
    {
        printf("No Records Available!\n");
        return;
    }

    printf("Students In Reverse Order:\n");

    reversePrint(head);
}

void reversePrint(struct Student *temp)
{
    if(temp == NULL)
    {
        return;
    }

    reversePrint(temp->next);

    printf("%d %s %f\n", temp->roll, temp->name, temp->percentage);
}
