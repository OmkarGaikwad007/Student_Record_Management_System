
#include "header.h"

void deleteStudent()
{
    char ch;

    printf("\nDELETE STUDENT RECORD\n");
    printf("R. Delete by Roll Number\n");
    printf("N. Delete by Student Name\n");
    printf("B. Back\n");

    printf("Enter choice: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'R':
        case 'r':
            deleteByRoll();
            break;

        case 'N':
        case 'n':
            deleteByName();
            break;

        case 'B':
        case 'b':
            break;

        default:
            printf("Invalid Choice!\n");
    }
}

void deleteByRoll()
{
    struct Student *temp, *prev;
    int roll;
    char ch;

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    temp = head;
    prev = NULL;

    while(temp != NULL && temp->roll != roll)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Record Not Found!\n");
        return;
    }

    printf("\nRoll: %d\n", temp->roll);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %.2f\n", temp->percentage);

    printf("Delete this record? (y/n): ");
    scanf(" %c", &ch);

    if(ch == 'Y' || ch == 'y')
    {
        if(prev == NULL)
        {
            head = temp->next;
        }
        else
        {
            prev->next = temp->next;
        }

        free(temp);

        printf("Record Deleted Successfully!\n");
    }
    else
    {
        printf("Deletion Cancelled!\n");
    }
}

void deleteByName()
{
    struct Student *temp, *prev;
    char name[50], ch;

    printf("Enter Student Name: ");
    scanf("%49s", name);

    temp = head;
    prev = NULL;

while(temp != NULL && strcmp(temp->name, name) != 0)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Record Not Found!\n");
        return;
    }

    printf("\nRoll: %d\n", temp->roll);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %.2f\n", temp->percentage);

    printf("Delete this record? (y/n): ");
    scanf(" %c", &ch);

    if(ch == 'Y' || ch == 'y')
    {
        if(prev == NULL)
        {
            head = temp->next;
        }
        else
        {
            prev->next = temp->next;
        }

        free(temp);

        printf("Record Deleted Successfully!\n");
    }
    else
    {
        printf("Deletion Cancelled!\n");
    }
}

