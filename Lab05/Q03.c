//Q90
#include<stdio.h>

int main()

{
    char string[20];
    char *pointer=string;
    int lengthsy=0,lengthsn=0;

    printf("\nEnter STRING:-> ");
    scanf("%[^\n]", string);

    while(*pointer!='\0')
    {
        if(*pointer==' ')lengthsy++;
        else
        {
            lengthsn++;
            lengthsy++;
        }
        pointer++;
    }

    printf("\nLENGTH WITH SPACE : %d\nLENGTH WITHOUT SPACE : %d", lengthsy,lengthsn);
    return 0;
}