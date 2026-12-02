//Q95
#include<stdio.h>

struct EmployeeDetails
{
    int EmployeeNo;
    char EmployeeName[20];
    int BasicPay;
};

struct EmployeeDetails EMPLOY[50];

void read(struct EmployeeDetails *point,int N)
{
    
    for(int i=0;i<N;i++)
    {
        printf("\nEnter EMPLOYEE NO, EMPLOYEE NAME and BASIC PAY respectively:-> ");
        scanf("%d %s %d", &point->EmployeeNo,point->EmployeeName,&point->BasicPay);
        point++;
    }
}

void display(struct EmployeeDetails *pointer,int N)
{
    printf("\n_______________________________EMPLOYEE DETAILS________________________________");
    printf("\nEMPLOYEE NO\tEMPLOYEE NAME\tBASIC PAY");
    for(int i=0;i<N;i++)
    {
        printf("\n%d\t\t%s\t\t%d", pointer->EmployeeNo,pointer->EmployeeName,pointer->BasicPay);
        pointer++;
    }
}
int main()

{
    struct EmployeeDetails *pointer=EMPLOY;
    int N;
    printf("\nEnter EMPLOYEES (max: 50):-> ");
    scanf("%d", &N);
    read(pointer,N);
    display(pointer,N);
    return 0;
}