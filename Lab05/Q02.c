//Q89
#include<stdio.h>
#define size 10

int main()

{
    int srca[size],desta[size];
    int *srcpointer=srca,*destpointer=desta;

    printf("\nEnter %d Elements :-> ", size);
    for(int i=0;i<size;i++)
    {
        scanf("%d", &srca[i]);
        if(i==size-1)continue;
        srcpointer++;
    }

    for(int i=0;i<size;i++)
    {
        *destpointer=*srcpointer;
        srcpointer--;
        destpointer++;
    }

    printf("\nDESTINATION ARRAY :-> \n");

    for(int i=0;i<size;i++)
    {
        printf("\t%d", desta[i]);
    }
    return 0;
}