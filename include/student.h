#ifndef STUDENT_H
#define STUDENT_H

#define MAX 100

struct Student
{
    int id;
    char name[50];
    int age;
    char department[30];
    float cgpa;
};

extern struct Student students[MAX];
extern int count;

void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();
void sortStudents();
void saveData();
void loadData();
int studentIdExists(int id);
int getInteger();
float getFloat();
void getString(char str[], int size);
#endif