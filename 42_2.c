#include<stdio.h>
int main()
{

    for(int i=1;i<=4;i++)

    {
        for(int j=1;j<=4-i;j++)

        printf(" ");

        for(int k=1;k<=2*i-1;k++)
        {
            printf("*");

        }

        printf("\n");

    }

    for(int p=4;p>=1;p--)
    {
        for(int l=1;l<=4-p;l++)
        printf(" ");

        for(int m=1;m<=2*p-1;m++)
        printf("*");

        printf("\n");

    }


}
