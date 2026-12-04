//Q102
#include<stdio.h>
#include<ctype.h>
int main()

{
    FILE *ptr;

    int ch,prevc;
    int words=0,characters=0,lines=0,inword=0;

    ptr=fopen("Q15.txt","r");

    if(ptr==NULL)
    {
        printf("\nError Opening File..");
        return 1;
    }

    while((ch=fgetc(ptr))!=EOF)
    {
        prevc=ch;

        characters++;
        if(ch=='\n')
        {
            lines++;
            words++;
        }

       // if(isspace((unsigned char)ch))
       if(ch == ' ') 
       {
            inword=0;
        }
        else if(inword==0)
        {
            inword=1;
            words++;
        }
        
    }

    if (ch==EOF && prevc!='\n')
    {   
        lines++;
    }
    
    printf("\nCHAR : %d, WORDS : %d, LINES : %d", characters,words,lines);
    fclose(ptr);
    return 0;
}