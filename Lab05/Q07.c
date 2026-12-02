//Q94
#include<stdio.h>

int main()

{
    char src[20],dest[20];
    char *srcpointer,*destpointer;

    int length=0;
    printf("\nEnter STRING :-> ");
    scanf("%s", src);

    srcpointer=src;
    destpointer=dest;

    while(*srcpointer!='\0')
    {
        srcpointer++;
        length++;
    }
    srcpointer--;

    while(length>0)
    {
        *destpointer=*srcpointer;
        destpointer++;
        srcpointer--;
        length--;
    }
    *destpointer='\0';

    printf("\nREVERSED STRING :-> %s", dest);
    return 0;
}