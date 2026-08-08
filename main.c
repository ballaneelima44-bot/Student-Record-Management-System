#include <stdio.h>

#define MAX 100

struct Student
{
    int id;
    char name[50];
    int age;
    char department[30];
    float cgpa;
};


struct Student students[MAX];
int count = 0;

void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();
void sortStudents();
void saveData();
void loadData();
void loadData()
{
    FILE *fp;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("Could not open data.txt\n");
        return;
    }

    if(fscanf(fp, "%d", &count) != 1)
    {
        printf("Could not read student count.\n");
        fclose(fp);
        return;
    }

    printf("DEBUG: Count loaded = %d\n", count);

    for(int i = 0; i < count; i++)
    {
        fscanf(fp, "%d %49s %d %29s %f",
               &students[i].id,
               students[i].name,
               &students[i].age,
               students[i].department,
               &students[i].cgpa);
    }

    fclose(fp);
}

int main()
{
    int choice;
    loadData();
    

    do
    {
        printf("\n=====================================\n");
        printf("   STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("=====================================\n");

        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Sort Students\n");
        printf("7. Save Data\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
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
                sortStudents();
                           
                break;

            case 7:
                saveData();

                break;

            case 8:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 8);

    return 0;
}


void addStudent()
{
    if(count >= MAX)
    {
        printf("Database Full!\n");
        return;
    }

    printf("\n----- Add Student -----\n");

    printf("Enter Student ID: ");
    scanf("%d", &students[count].id);

    printf("Enter Name: ");
    scanf("%49s", students[count].name);

    printf("Enter Age: ");
    scanf("%d", &students[count].age);

    printf("Enter Department: ");
    scanf("%29s", students[count].department);

    printf("Enter CGPA: ");
    scanf("%f", &students[count].cgpa);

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
void searchStudent()
{
    int id;
    int found = 0;

    printf("\nEnter Student ID to Search: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(students[i].id == id)
        {
            printf("\nStudent Found!\n");
            printf("ID         : %d\n", students[i].id);
            printf("Name       : %s\n", students[i].name);
            printf("Age        : %d\n", students[i].age);
            printf("Department : %s\n", students[i].department);
            printf("CGPA       : %.2f\n", students[i].cgpa);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nStudent Not Found!\n");
    }
}
void updateStudent()
{
    int id;
    int found = 0;

    printf("\nEnter Student ID to Update: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(students[i].id == id)
        {
            printf("\nStudent Found!\n");

            printf("Enter New Name: ");
            scanf("%49s", students[i].name);

            printf("Enter New Age: ");
            scanf("%d", &students[i].age);

            printf("Enter New Department: ");
            scanf("%29s", students[i].department);

            printf("Enter New CGPA: ");
            scanf("%f", &students[i].cgpa);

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
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(students[i].id == id)
        {
            found = 1;

            // Shift all students one position left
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
}void sortStudents()
{
    int i, j;
    struct Student temp;

    if(count == 0)
    {
        printf("\nNo Students Found!\n");
        return;
    }

    for(i = 0; i < count - 1; i++)
    {
        for(j = 0; j < count - i - 1; j++)
        {
            if(students[j].id > students[j + 1].id)
            {
                temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    printf("\nStudents Sorted Successfully!\n");
}
void saveData()
{
    FILE *fp;

    fp = fopen("data.txt", "w");

    if(fp == NULL)
    {
        printf("Error opening file!\n");
        return;
    }

    fprintf(fp, "%d\n", count);

    for(int i = 0; i < count; i++)
    {
        fprintf(fp, "%d %s %d %s %.2f\n",
                students[i].id,
                students[i].name,
                students[i].age,
                students[i].department,
                students[i].cgpa);
    }

    fclose(fp);

    printf("\nData Saved Successfully!\n");
}
