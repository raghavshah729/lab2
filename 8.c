#include<stdio.h>
int main()
{
    int a[3][3];
    int n=3;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("a[%d][%d]=",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=0;j<n;j++)
        {
            sum=sum+a[i][j];
        }
        printf("\nsum of %d row=%d",i+1,sum);
    }

}