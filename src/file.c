#include <stdio.h>
#include "../include/student.h"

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