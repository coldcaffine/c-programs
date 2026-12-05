// structuer (college system)
#include <stdio.h>
#include <string.h>

#define MAX 50

struct Student
{
    int id;
    char name[50];
    char course[30];
    float cgpa;
    int attendance; // percentage
};

struct Teacher
{
    int id;
    char name[50];
    char subject[30];
};

struct Staff
{
    int id;
    char name[50];
    char role[30];
};

struct Student students[MAX];
struct Teacher teachers[MAX];
struct Staff staff[MAX];
int sCount = 0, tCount = 0, stCount = 0;

void addStudent()
{
    struct Student *s = &students[sCount];
    printf("ID: ");
    scanf("%d", &s->id);
    printf("Name: ");
    scanf(" %49[^\n]", s->name);
    printf("Course: ");
    scanf(" %29[^\n]", s->course);
    printf("CGPA: ");
    scanf("%f", &s->cgpa);
    printf("Attendance %%: ");
    scanf("%d", &s->attendance);
    sCount++;
}

void addTeacher()
{
    struct Teacher *t = &teachers[tCount];
    printf("ID: ");
    scanf("%d", &t->id);
    printf("Name: ");
    scanf(" %49[^\n]", t->name);
    printf("Subject: ");
    scanf(" %29[^\n]", t->subject);
    tCount++;
}

void addStaff()
{
    struct Staff *s = &staff[stCount];
    printf("ID: ");
    scanf("%d", &s->id);
    printf("Name: ");
    scanf(" %49[^\n]", s->name);
    printf("Role: ");
    scanf(" %29[^\n]", s->role);
    stCount++;
}

void showAll()
{
    printf("\n--- Students ---\n");
    for (int i = 0; i < sCount; i++)
        printf("%d | %s | %s | CGPA %.2f | Att %d%%\n",
               students[i].id, students[i].name, students[i].course,
               students[i].cgpa, students[i].attendance);

    printf("\n--- Teachers ---\n");
    for (int i = 0; i < tCount; i++)
        printf("%d | %s | %s\n", teachers[i].id, teachers[i].name, teachers[i].subject);

    printf("\n--- Staff ---\n");
    for (int i = 0; i < stCount; i++)
        printf("%d | %s | %s\n", staff[i].id, staff[i].name, staff[i].role);
}

int main()
{
    int choice;
    do
    {
        printf("\n1.Add Student  2.Add Teacher  3.Add Staff  4.Show All  0.Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            if (sCount < MAX)
                addStudent();
            break;
        case 2:
            if (tCount < MAX)
                addTeacher();
            break;
        case 3:
            if (stCount < MAX)
                addStaff();
            break;
        case 4:
            showAll();
            break;
        }
    } while (choice != 0);
    return 0;
}