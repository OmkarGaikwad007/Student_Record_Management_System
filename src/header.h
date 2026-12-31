#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    int roll;
    char name[50];
    float percentage;
    struct Student *next;
};

extern struct Student *head;
extern int nextRoll;

void addStudent();
void appendStudent(int roll, char name[], float percentage);

void displayStudents(struct Student *temp);

void deleteStudent();
void deleteByRoll();
void deleteByName();

void modifyStudent();
void modifyByRoll();
void modifyByName();

void sortStudents();
void sortByName();
void sortByPercentage();

void reverseStudents();
void reversePrint(struct Student *temp);

void saveRecords();
void loadRecords();
