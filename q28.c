// table of 5 students in a file
#include <stdio.h>

struct Student
{
    char name[30];
    int marks;
    float cgpa;
    char course[20];
};

int main()
{
    struct Student s[5] = {
        {"Aditi", 88, 9.1, "CSBS"},
        {"Rahul", 75, 8.2, "CSBS"},
        {"Sneha", 92, 9.5, "IT"},
        {"Karan", 67, 7.4, "ENTC"},
        {"Priya", 81, 8.8, "CSBS"}};

    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL)
        return 1;

    fprintf(fp, "%-15s %-8s %-6s %-10s\n", "Name", "Marks", "CGPA", "Course");
    fprintf(fp, "---------------------------------------------\n");
    for (int i = 0; i < 5; i++)
        fprintf(fp, "%-15s %-8d %-6.1f %-10s\n",
                s[i].name, s[i].marks, s[i].cgpa, s[i].course);

    fclose(fp);
    printf("Table written to students.txt\n");
    return 0;
}