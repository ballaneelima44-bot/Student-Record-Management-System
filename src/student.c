#include <stdio.h>
#include<string.h>
#include "../include/student.h"

void addStudent()
{
    if(count >= MAX)
    {
        printf("Database Full!\n");
        return;
    }

    printf("\n----- Add Student -----\n");

    printf("Enter Student ID: ");
    students[count].id = getInteger();

    if(studentIdExists(students[count].id))
    {
        printf("\nStudent ID already exists!\n");
        return;
    }

    printf("Enter Name: ");
    getString(students[count].name, 50);

    do
    {
        printf("Enter Age (1-120): ");
        students[count].age = getInteger();

        if(students[count].age < 1 || students[count].age > 120)
        {
            printf("Invalid age! Please enter an age between 1 and 120.\n");
        }

    } while(students[count].age < 1 || students[count].age > 120);

    printf("Enter Department: ");
    getString(students[count].department, 30);

    do
    {
        printf("Enter CGPA (0.00 - 10.00): ");
        students[count].cgpa = getFloat();

        if(students[count].cgpa < 0.0 || students[count].cgpa > 10.0)
        {
            printf("Invalid CGPA! Please enter a value between 0 and 10.\n");
        }

    } while(students[count].cgpa < 0.0 || students[count].cgpa > 10.0);

    count++;

    printf("\nStudent Added Successfully!\n");
}
void displayStudents()
{
    int i;

    if(count == 0)
    {
        printf("\nNo Students Found!\n");
        return;
    }

    printf("\n========== STUDENT LIST ==========\n");

    for(i = 0; i < count; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("ID         : %d\n", students[i].id);
        printf("Name       : %s\n", students[i].name);
        printf("Age        : %d\n", students[i].age);
        printf("Department : %s\n", students[i].department);
        printf("CGPA       : %.2f\n", students[i].cgpa);
    }
}

void updateStudent()
{
    int id;
    int found = 0;

    printf("\nEnter Student ID to Update: ");
    id=getInteger();

    for(int i = 0; i < count; i++)
    {
        if(students[i].id == id)
        {
            printf("\nStudent Found!\n");

            printf("Enter New Name: ");
            scanf("%49s", students[i].name);

            do
            {
                printf("Enter New Age (1-120): ");
                students[i].age = getInteger();
                if(students[i].age < 1 || students[i].age > 120)
                {
                    printf("Invalid age! Please enter an age between 1 and 120.\n");
                }
            } while(students[i].age < 1 || students[i].age > 120);

            printf("Enter New Department: ");
            getString(students[i].department, 30);

            do
            {
                printf("Enter New CGPA (0.00 - 10.00): ");
                students[i].cgpa=getFloat();
                if(students[i].cgpa < 0.0 || students[i].cgpa > 10.0)
                {
                    printf("Invalid CGPA! Please enter a value between 0 and 10.\n");
                }
            } while(students[i].cgpa < 0.0 || students[i].cgpa > 10.0);

            printf("\nStudent Updated Successfully!\n");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nStudent Not Found!\n");
    }
}

void deleteStudent()
{
    int id;
    int found = 0;

    printf("\nEnter Student ID to Delete: ");
    id=getInteger();

    for(int i = 0; i < count; i++)
    {
        if(students[i].id == id)
        {
            found = 1;

            for(int j = i; j < count - 1; j++)
            {
                students[j] = students[j + 1];
            }

            count--;

            printf("\nStudent Deleted Successfully!\n");
            break;
        }
    }

    if(found == 0)
    {
        printf("\nStudent Not Found!\n");
    }
}

int studentIdExists(int id)
{
    for(int i = 0; i < count; i++)
    {
        if(students[i].id == id)
        {
            return 1;
        }
    }

    return 0;
}
int getInteger()
{
    int value;

    while(1)
    {
        if(scanf("%d", &value) == 1)
        {
            while(getchar() != '\n');
            return value;
        }

        printf("Invalid input! Please enter a number: ");

        while(getchar() != '\n');
    }
}
float getFloat()
{
    float value;
    char extra;

    while(1)
    {
        if(scanf("%f%c", &value, &extra) == 2 && extra == '\n')
        {
            return value;
        }

        printf("Invalid input! Please enter a decimal number: ");

        while(getchar() != '\n');
    }
}
void getString(char str[], int size)
{
    while(1)
    {
        if(fgets(str, size, stdin) != NULL)
        {
            str[strcspn(str, "\n")] = '\0';

            if(strlen(str) > 0)
            {
                return;
            }
        }

        printf("Invalid input! Please enter text: ");
    }
}