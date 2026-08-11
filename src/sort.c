#include <stdio.h>
#include "../include/student.h"

void sortStudents()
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