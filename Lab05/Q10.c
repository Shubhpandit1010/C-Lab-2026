//Q97
#include<stdio.h>

int main()

{
    char string[20];
    char *p;

    int vowels=0;
    printf("\nEnter String:-> ");
    scanf("%s", string);

    p=string;

    while(*p!='\0')
    {
        if(*p=='A' || *p=='E' || *p=='I' || *p=='O' || *p=='U' || *p=='a' || *p=='e' || *p=='i' || *p=='o' || *p=='u')vowels++;
        p++;
    }
    printf("\nVOWELS :-> %d", vowels);
    return 0;
}