//Q96
#include<stdio.h>
#include<stdlib.h>
#define total_names 3
#define max_size 20

void read_Strings(char **names)
{
    printf("\nEnter %d Strings:-> ", total_names);
    
    for(int i=0;i<total_names;i++)
    {
        scanf("%s", names[i]);
    }
}

void Sort(char **name,int index, int i)
{
    char *p1=&name[i][0],*p2=&name[index][0];
    while(*p1==*p2 && (*p1!='\0' && *p2!='\0'))
    {
        p1++;
        p2++;
    }

    char temp;

    if(*p1<*p2)return;

    while(*p1!='\0' && *p2!='\0')
    {
        temp=*p1;
        *p1=*p2;
        *p2=temp;
        p1++;
        p2++;
    }
    if(*p1!='\0')
    {
        while(*p1!='\0')
        {
            temp=*p1;
            *p1=*p2;
            *p2=temp;
            p1++;
            p2++;
        }
        *p2='\0';
    }

    if(*p2!='\0')
    {
        while(*p2!='\0')
        {
            temp=*p1;
            *p1=*p2;
            *p2=temp;
            p1++;
            p2++;
        }
        *p1='\0';
    }
    
}
void Sort_Strings(char **name)
{
    char **v_travel=name;
    char min;
    int min_index;
    for(int i=0;i<total_names;i++)
    {
        min=name[i][0];
        min_index=i;

        for(int j=i+1;j<total_names;j++)
        {
            if(**v_travel<=min)
            {
                min=**v_travel;
                min_index=j;
                Sort(name,min_index,i);
            }
            v_travel++;
        }
        
    }

}
void display_Strings(char **name)
{
    for(int i=0;i<total_names;i++)
    {
        printf("\n%s", name[i]);
    }
}
int main()

{
    char **names;
    names=(char **)malloc(total_names*sizeof(char *));
    for(int i=0;i<total_names;i++)
    {
        names[i]=(char*)malloc(max_size * sizeof(char));
    }

    read_Strings(names);
    Sort_Strings(names);
    display_Strings(names);
    return 0;
}