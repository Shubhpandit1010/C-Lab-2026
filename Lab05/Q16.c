//Q103
#include<stdio.h>
#define Biggest(a,b) ((a)>(b) ? (a) : (b))
int main()

{
    int x,y,biggest;

    printf("\nEnter Two Nos:-> ");
    scanf("%d %d", &x,&y);

    biggest=Biggest(x,y);

    printf("\nBiggest is %d", biggest);
    return 0;
}