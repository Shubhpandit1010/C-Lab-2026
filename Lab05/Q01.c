//Q88
#include<stdio.h>
#define size 10
int main()

{
    int src[size],dest[size];
    int *srcpointer=src;
    int *destpointer=dest;

    printf("\nEnter %d Elements for SRC ARRAY:-> ", size);
    for(int i=0;i<size;i++)
    {
        scanf("%d", &src[i]);
    }

    for(int i=0;i<size;i++)
    {
        *destpointer=*srcpointer;
        destpointer++;
        srcpointer++;
    }

    printf("\nDEST ARRAY -> \n");
    for(int i=0;i<size;i++)
    {
        printf("\t%d", dest[i]);
    }
    return 0;
}