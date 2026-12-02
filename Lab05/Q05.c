//Q92
#include<stdio.h>

int main()

{
    int n;
    printf("\nEnter N :-> ");
    scanf("%d", &n);
    int arr[n];
    int *pointertoarr;

    printf("\nEnter %d Integers :-> ", n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }

    pointertoarr=arr;
    int max=*pointertoarr;

    for(int i=0;i<n;i++)
    {
        if(*pointertoarr>max)
        {
            max=(*pointertoarr);
        }
        pointertoarr++;
    }

    printf("\nMAX : %d", max);
    return 0;
}