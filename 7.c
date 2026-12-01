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

    int max=a[0][0];
    int min=a[0][0];

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[i][j]>max)
            {
                max=a[i][j];
            }

            if(a[i][j]<min)
            {
                min=a[i][j];
            }
        }
    }


    printf("max=%d \n min=%d",max,min);
}