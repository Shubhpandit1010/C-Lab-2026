//Q93
#include<stdio.h>

int main()

{
    char string[20];

    int words=0;
    printf("\nEnter STRING:-> ");
    scanf("%[^\n]", string);

    char *pointer=string;

    while(*pointer!='\0')
    {
        if(*pointer!=' ' && (*pointer==string[0] || *(pointer-1)==' '))words++;
        pointer++;
    }

    printf("\nTOTAL WORDS:-> %d", words);
    return 0;
}