
#include "header.h"

void appendStudent(int roll, char name[], float percentage)
{
    struct Student *newNode, *temp;

    newNode = malloc(sizeof(struct Student));

    if(newNode == NULL)
    {
        printf("Memory Allocation Failed!\n");
        return;
    }

    newNode->roll = roll;
    strcpy(newNode->name, name);
    newNode->percentage = percentage;
    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

void addStudent()
{
    char name[50], ch;
    float percentage;

    do
    {
        printf("\nGenerated Roll Number: %d\n", nextRoll);

        printf("Enter Student Name: ");
        scanf("%49s", name);

        printf("Enter Percentage: ");
        scanf("%f", &percentage);

        while(percentage < 0 || percentage > 100)
        {
            printf("Enter Percentage between 0 and 100: ");
            scanf("%f", &percentage);
        }

        appendStudent(nextRoll, name, percentage);

        nextRoll++;

        printf("Student Added Successfully!\n");

        printf("Do you want to add more? (y/n): ");
        scanf(" %c", &ch);

    }while(ch == 'y' || ch == 'Y');
}

