#include<stdio.h>
int main()

{
    int n,temp;
    scanf("%d",&n);

    int a[n];

    for(int i=0;i<n;i++)
    {
        printf(":%dth element:",i);
        scanf("%d",&a[i]);
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        
        if(a[j]>a[j+1])
        {
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }   
    }

    for(int k=0;k<n;k++)
    {
        printf("\n%d",a[k]);
    }


}