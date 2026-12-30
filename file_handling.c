#include "header.h"

void saveRecords()
{
    FILE *fp;
    struct Student *temp;

    fp = fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("File Cannot Be Opened!\n");
        return;
    }

    temp = head;

    while(temp != NULL)
    {
        fprintf(fp, "%d %s %f\n", temp->roll, temp->name, temp->percentage);

        temp = temp->next;
    }

    fclose(fp);

    printf("Records Saved Successfully!\n");
}

void loadRecords()
{
    FILE *fp;
    int roll;
    char name[50];
    float percentage;

    fp = fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("New Database Will Be Created.\n");
        return;
    }

    while(fscanf(fp, "%d %s %f", &roll, name, &percentage) == 3)
    {
        appendStudent(roll, name, percentage);

        if(roll >= nextRoll)
        {
            nextRoll = roll + 1;
        }
    }

    fclose(fp);
}
