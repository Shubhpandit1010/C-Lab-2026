//Q98
#include<stdio.h>
#include<stdlib.h>

int main()

{
    int rows,columns;

    printf("\nEnter ROWS AND COLUMNS:-> ");
    scanf("%d %d", &rows,&columns);

    if(rows!=columns)
    {
        printf("\nMULTIPLICATION NOT POSSIBLE..");
        return 0;
    }

    int **mat1=(int **)malloc(rows*sizeof(int *));
    int **mat2=(int **)malloc(rows*sizeof(int *));
    int **mat3=(int **)malloc(rows*sizeof(int *));
    for(int i=0;i<rows;i++)
    {
        mat1[i]=(int *)malloc(columns*sizeof(int));
        mat2[i]=(int *)malloc(columns*sizeof(int));
        mat3[i]=(int *)malloc(columns*sizeof(int));
    }

    printf("\nEnter %d ELEMENTS FOR MATRIX 1 :-> ", rows*columns);
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<columns;j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    printf("\nEnter %d ELEMENTS FOR MATRIX 2 :-> ", rows*columns);
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<columns;j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }

    int sum;
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<columns;j++)
        {
            sum=0;
            for(int k=0;k<columns;k++)
            {
                sum+=mat1[i][k]*mat2[k][j];
            }
            mat3[i][j]=sum;
        }
    }


    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<columns;j++)
        {
            printf("%d ", mat3[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<rows;i++)
    {
        free(mat1[i]);
        free(mat2[i]);
        free(mat3[i]);
    }
    free(mat1);
    free(mat2);
    free(mat3);

    return 0;
}