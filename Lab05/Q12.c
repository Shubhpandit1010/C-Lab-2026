//Q99
#include<stdio.h>

int main()

{
    FILE *ptr;
    char ch;
    int count=0;

    ptr=fopen("Q12.txt", "r");

    if(ptr==NULL)
    {
        printf("\nError Opening File...");
        return 1;
    }

    while((ch=fgetc(ptr))!=EOF)
    {
        if(ch=='a' || ch=='e'  || ch=='i'  || ch=='o'  || ch=='u' || ch=='A' || ch=='E'  || ch=='I'  || ch=='O'  || ch=='U')
        {
            count++;
        }
    }
    printf("\nVOWELS:-> %d", count);

    fclose(ptr);
    return 0;
}