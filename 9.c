#include<stdio.h>
int main()
{
    int a[3][3];
    int n=3,t;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("a[%d][%d]=",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("original matrix\n");
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d \t",a[i][j]);
        }
        printf("\n");
    }


    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n/2;j++)
        {
            t =a[i][j];
            a[i][j] =a[j][i];
            a[j][i] =t;

        }
    }

    printf("transpose of matrix\n");

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d \t",a[i][j]);
        }
        printf("\n");
    }


}