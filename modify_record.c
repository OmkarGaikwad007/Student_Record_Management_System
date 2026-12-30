#include "header.h"

void modifyStudent()
{
    char ch;

    printf("\nMODIFY STUDENT RECORD\n");
    printf("R. Search by Roll Number\n");
    printf("N. Search by Student Name\n");
    printf("B. Back\n");

    printf("Enter choice: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'R':
        case 'r':
            modifyByRoll();
            break;

        case 'N':
        case 'n':
            modifyByName();
            break;

        case 'B':
        case 'b':
            break;

        default:
            printf("Invalid Choice!\n");
    }
}

void modifyByRoll()
{
    struct Student *temp;
    int roll;
    char ch, name[50];
    float percentage;

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    temp = head;

    while(temp != NULL && temp->roll != roll)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Record Not Found!\n");
        return;
    }

    printf("Name: %s\n", temp->name);
    printf("Percentage: %f\n", temp->percentage);

    printf("N. Modify Name\n");
    printf("P. Modify Percentage\n");

    printf("Enter choice: ");
    scanf(" %c", &ch);

    if(ch == 'N' || ch == 'n')
    {
        printf("Enter New Name: ");
        scanf("%s", name);

        printf("Save Changes? (y/n): ");
        scanf(" %c", &ch);

        if(ch == 'Y' || ch == 'y')
        {
            strcpy(temp->name, name);
            printf("Name Updated!\n");
        }
        else
        {
            printf("Changes Cancelled!\n");
        }
    }
    else if(ch == 'P' || ch == 'p')
    {
        printf("Enter New Percentage: ");
        scanf("%f", &percentage);

        if(percentage < 0 || percentage > 100)
        {
            printf("Invalid Percentage!\n");
            return;
        }

        printf("Save Changes? (y/n): ");
        scanf(" %c", &ch);

        if(ch == 'Y' || ch == 'y')
        {
            temp->percentage = percentage;
            printf("Percentage Updated!\n");
        }
        else
        {
            printf("Changes Cancelled!\n");
        }
    }
    else
    {
        printf("Invalid Choice!\n");
    }
}

void modifyByName()
{
    struct Student *temp;
    char name[50], newName[50], ch;
    float percentage;

    printf("Enter Student Name: ");
    scanf("%s", name);

    temp = head;

    while(temp != NULL && strcmp(temp->name, name) != 0)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Record Not Found!\n");
        return;
    }

    printf("Roll: %d\n", temp->roll);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %f\n", temp->percentage);

    printf("N. Modify Name\n");
    printf("P. Modify Percentage\n");

    printf("Enter choice: ");
    scanf(" %c", &ch);

    if(ch == 'N' || ch == 'n')
    {
        printf("Enter New Name: ");
        scanf("%s", newName);

        printf("Save Changes? (y/n): ");
        scanf(" %c", &ch);

        if(ch == 'Y' || ch == 'y')
        {
            strcpy(temp->name, newName);
            printf("Name Updated!\n");
        }
        else
        {
            printf("Changes Cancelled!\n");
        }
    }
    else if(ch == 'P' || ch == 'p')
    {
        printf("Enter New Percentage: ");
        scanf("%f", &percentage);

        if(percentage < 0 || percentage > 100)
        {
            printf("Invalid Percentage!\n");
            return;
        }

        printf("Save Changes? (y/n): ");
        scanf(" %c", &ch);

        if(ch == 'Y' || ch == 'y')
        {
            temp->percentage = percentage;
            printf("Percentage Updated!\n");
        }
        else
        {
            printf("Changes Cancelled!\n");
        }
    }
    else
    {
        printf("Invalid Choice!\n");
    }
}
