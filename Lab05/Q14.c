// Q101
#include <stdio.h>

struct Student
{
    int rollno;
    char name[20];
    float t_marks;
};

int main()

{
    FILE *ptr;
    ptr = fopen("SVNITSTUDENT.DAT", "a");

    if (ptr == NULL)
    {
        printf("\nError Opening FIle..");
        return 1;
    }

    struct Student s;

    int n;
    printf("\nEnter the Total Students whose Details are to be appended to existing file:-> ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("\nEnter RollNo, name and Marks :-> ");
        scanf("%d %s %f", &s.rollno, s.name, &s.t_marks);

        fprintf(ptr, "\n%d\t\t%s\t\t%.2f", s.rollno, s.name, s.t_marks);
    }
    fclose(ptr);

    return 0;
}