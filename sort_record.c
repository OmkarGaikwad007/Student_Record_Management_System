#include "header.h"

void sortStudents()
{
    char ch;

    printf("\nSORT STUDENT RECORDS\n");
    printf("N. Sort by Name\n");
    printf("P. Sort by Percentage\n");
    printf("B. Back\n");

    printf("Enter choice: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'N':
        case 'n':
            sortByName();
            break;

        case 'P':
        case 'p':
            sortByPercentage();
            break;

        case 'B':
        case 'b':
            break;

        default:
            printf("Invalid Choice!\n");
    }
}

void sortByName()
{
    struct Student *p, *q;
    int roll;
    char name[50];
    float percentage;

    for(p = head; p != NULL; p = p->next)
    {
        for(q = p->next; q != NULL; q = q->next)
        {
            if(strcmp(p->name, q->name) > 0)
            {
                roll = p->roll;
                p->roll = q->roll;
                q->roll = roll;

                strcpy(name, p->name);
                strcpy(p->name, q->name);
                strcpy(q->name, name);

                percentage = p->percentage;
                p->percentage = q->percentage;
                q->percentage = percentage;
            }
        }
    }

    printf("\nStudents Sorted By Name:\n");
    displayStudents(head);
}

void sortByPercentage()
{
    struct Student *p, *q;
    int roll;
    char name[50];
    float percentage;

    for(p = head; p != NULL; p = p->next)
    {
        for(q = p->next; q != NULL; q = q->next)
        {
            if(p->percentage < q->percentage)
            {
                roll = p->roll;
                p->roll = q->roll;
                q->roll = roll;

                strcpy(name, p->name);
                strcpy(p->name, q->name);
                strcpy(q->name, name);

                percentage = p->percentage;
                p->percentage = q->percentage;
                q->percentage = percentage;
            }
        }
    }

    printf("\nStudents Sorted By Percentage:\n");
    displayStudents(head);
}
