
#include "header.h"

struct Student *head = NULL;
int nextRoll = 101;

int main()
{
    char ch, choice;

    loadRecords();

    do
    {
        printf("\n========================================\n");
        printf("   STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("========================================\n");

        printf("A. Add New Student\n");
        printf("D. Delete Student\n");
        printf("M. Modify Student\n");
        printf("S. Show All Students\n");
        printf("T. Sort Students\n");
        printf("R. Reverse Students\n");
        printf("V. Save Records\n");
        printf("E. Exit\n");

        printf("\nEnter your choice: ");
        scanf(" %c", &ch);

        switch(ch)
        {
            case 'A':
            case 'a':
                addStudent();
                break;

            case 'D':
            case 'd':
                deleteStudent();
                break;

            case 'M':
            case 'm':
                modifyStudent();
                break;

            case 'S':
            case 's':
                displayStudents(head);
                break;

            case 'T':
            case 't':
                sortStudents();
                break;

            case 'R':
            case 'r':
                reverseStudents();
                break;

            case 'V':
            case 'v':
                saveRecords();
                break;

            case 'E':
            case 'e':

                printf("\nS. Save and Exit\n");
                printf("E. Exit Without Saving\n");
                printf("C. Cancel\n");

                printf("Enter your choice: ");
                scanf(" %c", &choice);

                if(choice == 'S' || choice == 's')
                {
                    saveRecords();
                    printf("Thank You!\n");
                }
                else if(choice == 'E' || choice == 'e')
                {
                    printf("Exiting Without Saving!\n");
                }
                else if(choice == 'C' || choice == 'c')
                {
                    ch = 'C';
                }
                else
                {
                    printf("Invalid Choice!\n");
                    ch = 'C';
                }

                break;

            default:
                printf("Invalid Choice!\n");
        }

    }while(ch != 'E' && ch != 'e');

    return 0;
}

