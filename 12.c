#include <stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3];

    printf("Enter the elements of matrix A:\n");
    for (int i=0;i<3;i++)
    {
        for (int j=0;j<3;j++)
        {
            printf("a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nEnter the elements of matrix B:\n");
    for (int i=0;i<3;i++)
    {
        for (int j=0;j<3;j++)
        {
            printf("b[%d][%d]:",i,j);
            scanf("%d",&b[i][j]);
        }
    }

    for (int i=0;i<3;i++)
    {
        for (int j=0;j<3;j++)
        {
            c[i][j]=0;

            for (int k=0;k<3;k++)
            {
                c[i][j] =c[i][j]+ a[i][k]*b[k][j];
            }
        }
    }

    printf("\nMatrix A:\n");
    for (int i=0;i<3;i++)
    {
        for (int j=0;j<3;j++)
            printf("%d\t",a[i][j]);
        printf("\n");
    }

    printf("\nMatrix B:\n");
    for (int i=0;i<3;i++)
    {
        for (int j=0;j<3;j++)
            printf("%d\t", b[i][j]);
        printf("\n");
    }

    printf("\nProduct matrix C = AxB:\n");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        printf("%d\t", c[i][j]);
        
        printf("\n");
    }

}