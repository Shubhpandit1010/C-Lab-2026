//Q91
#include<stdio.h>

int main()

{
    int n,square,cube;
    int *pointer;

    printf("\nEnter Number:-> ");
    scanf("%d", &n);
    pointer=&n;

    square=(*pointer)*(*pointer);
    cube=(*pointer)*(*pointer)*(*pointer);

    printf("\nSQUARE: %d\nCUBE: %d", square,cube);
    return 0;
}