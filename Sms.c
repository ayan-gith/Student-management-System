#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

struct Student {
    int id;
    int rollNo;
    char name[50];
    char attendance;
    char grade;
};

struct Student s[MAX];
int count = 0;


/* Find student by ID */
int findStudent(int id)
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (s[i].id == id)
        {
            return i;
        }
    }

    return -1;
}


/* Add Student */
void addStudent()
{
    int id;

    if (count >= MAX)
    {
        printf("\nStudent limit reached!\n");
        return;
    }

    printf("\n===== Add Student =====\n");

    printf("Enter ID: ");
    scanf("%d", &id);

    /* Check duplicate ID */
    if (findStudent(id) != -1)
    {
        printf("Student with this ID already exists!\n");
        return;
    }

    s[count].id = id;

    printf("Enter Roll No: ");
    scanf("%d", &s[count].rollNo);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[count].name);

    /* Attendance validation */
    do
    {
        printf("Enter Attendance (P = Present, A = Absent): ");
        scanf(" %c", &s[count].attendance);

        s[count].attendance =
            toupper(s[count].attendance);

        if (s[count].attendance != 'P' &&
            s[count].attendance != 'A')
        {
            printf("Invalid attendance! Enter P or A.\n");
        }

    } while (s[count].attendance != 'P' &&
             s[count].attendance != 'A');


    /* Grade validation */
    do
    {
        printf("Enter Grade (A/B/C/D/F): ");
        scanf(" %c", &s[count].grade);

        s[count].grade =
            toupper(s[count].grade);

        if (s[count].grade != 'A' &&
            s[count].grade != 'B' &&
            s[count].grade != 'C' &&
            s[count].grade != 'D' &&
            s[count].grade != 'F')
        {
            printf("Invalid grade!\n");
        }

    } while (s[count].grade != 'A' &&
             s[count].grade != 'B' &&
             s[count].grade != 'C' &&
             s[count].grade != 'D' &&
             s[count].grade != 'F');


    count++;

    printf("\nStudent Added Successfully!\n");
}


/* View Students */
void viewStudents()
{
    int i;

    if (count == 0)
    {
        printf("\nNo students found!\n");
        return;
    }

    printf("\n===== Student List =====\n");

    for (i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("----------------------\n");

        printf("ID: %d\n", s[i].id);
        printf("Roll No: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Attendance: %c\n", s[i].attendance);
        printf("Grade: %c\n", s[i].grade);

        printf("----------------------\n");
    }
}


/* Search Student */
void searchStudent()
{
    int id;
    int index;

    if (count == 0)
    {
        printf("\nNo students available to search!\n");
        return;
    }

    printf("\nEnter ID to search: ");
    scanf("%d", &id);

    index = findStudent(id);

    if (index == -1)
    {
        printf("\nStudent not found!\n");
        return;
    }

    printf("\n===== Student Found =====\n");

    printf("ID: %d\n", s[index].id);
    printf("Roll No: %d\n", s[index].rollNo);
    printf("Name: %s\n", s[index].name);
    printf("Attendance: %c\n", s[index].attendance);
    printf("Grade: %c\n", s[index].grade);
}


/* Update Student */
void updateStudent()
{
    int id;
    int index;

    if (count == 0)
    {
        printf("\nNo students available to update!\n");
        return;
    }

    printf("\nEnter ID to update: ");
    scanf("%d", &id);

    index = findStudent(id);

    if (index == -1)
    {
        printf("\nStudent not found!\n");
        return;
    }

    printf("\n===== Update Student =====\n");

    printf("Current Name: %s\n", s[index].name);

    printf("Enter New Name: ");
    scanf(" %[^\n]", s[index].name);

    printf("Enter New Roll No: ");
    scanf("%d", &s[index].rollNo);


    /* Update Attendance */
    do
    {
        printf("Enter New Attendance (P/A): ");
        scanf(" %c", &s[index].attendance);

        s[index].attendance =
            toupper(s[index].attendance);

        if (s[index].attendance != 'P' &&
            s[index].attendance != 'A')
        {
            printf("Invalid attendance! Enter P or A.\n");
        }

    } while (s[index].attendance != 'P' &&
             s[index].attendance != 'A');


    /* Update Grade */
    do
    {
        printf("Enter New Grade (A/B/C/D/F): ");
        scanf(" %c", &s[index].grade);

        s[index].grade =
            toupper(s[index].grade);

        if (s[index].grade != 'A' &&
            s[index].grade != 'B' &&
            s[index].grade != 'C' &&
            s[index].grade != 'D' &&
            s[index].grade != 'F')
        {
            printf("Invalid grade!\n");
        }

    } while (s[index].grade != 'A' &&
             s[index].grade != 'B' &&
             s[index].grade != 'C' &&
             s[index].grade != 'D' &&
             s[index].grade != 'F');


    printf("\nStudent Updated Successfully!\n");
}


/* Delete Student */
void deleteStudent()
{
    int id;
    int index;
    int i;

    if (count == 0)
    {
        printf("\nNo students available to delete!\n");
        return;
    }

    printf("\nEnter ID to delete: ");
    scanf("%d", &id);

    index = findStudent(id);

    if (index == -1)
    {
        printf("\nStudent not found!\n");
        return;
    }

    /* Shift students left */
    for (i = index; i < count - 1; i++)
    {
        s[i] = s[i + 1];
    }

    count--;

    printf("\nStudent Deleted Successfully!\n");
}


/* Attendance Report */
void attendanceReport()
{
    int present = 0;
    int absent = 0;
    int i;

    if (count == 0)
    {
        printf("\nNo students available!\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        if (s[i].attendance == 'P')
        {
            present++;
        }
        else if (s[i].attendance == 'A')
        {
            absent++;
        }
    }

    printf("\n===== Attendance Report =====\n");

    printf("Total Students: %d\n", count);
    printf("Present: %d\n", present);
    printf("Absent: %d\n", absent);
}


/* Main */
int main()
{
    int choice;

    while (1)
    {
        printf("\n==============================\n");
        printf("       STUDENT PORTAL\n");
        printf("==============================\n");

        printf("1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Attendance Report\n");
        printf("7. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                viewStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                attendanceReport();
                break;

            case 7:
                printf("\nThank you for using Student Portal!\n");
                return 0;

            default:
                printf("\nInvalid choice! Please enter 1-7.\n");
        }
    }

    return 0;
}