#include<stdio.h>
int main()

{
    
    int n,max;
    scanf("%d",&n);

    int a[n];
    for(int i=0;i<n;i++)
    {   printf("enter numbers:");
        scanf("%d",&a[i]);
    }

    max=a[0];
    int sec;

    for(int j=0;j<n;j++)
    {
     if(max<a[j])
     {
        sec=max;
        max=a[j];
     }       
    }

    printf("\nsecond max=%d",sec);
    printf("\nmax is %d",max);
}