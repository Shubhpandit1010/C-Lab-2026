//Q104
#include<stdio.h>

enum Color
{
    RED=1,GREEN,BLUE,YELLOW,WHITE,BLACK
};

int main()

{
    enum Color choice;

    printf("\n-------------------------MENU--------------------------\n1.RED\t2.GREEN\t3.BLUE\t4.YELLOW\t5.WHITE\t6.BLACK\nChoose A Color:-> ");
    scanf("%d", (int *)&choice);

    switch(choice)
    {
        case RED:
        printf("\n#FF0000");
        break;

        case GREEN:
        printf("\n00FF00");
        break;

        case BLUE:
        printf("\n0000FF");
        break;

        case YELLOW:
        printf("\nFFFF00");
        break;

        case WHITE:
        printf("\nFFFFFF");
        break;

        case BLACK:
        printf("\n000000");
        break;

        default:
        printf("\nPlease enter valid color..");
    }
    return 0;
}