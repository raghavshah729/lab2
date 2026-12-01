#include<stdio.h>
int main()
{
    int n;
    
     printf("no of elements in each array:");
    scanf("%d",&n);

    int a[n];
    int b[n];
    int c[n];

    for(int i=0;i<n;i++)
    {
        printf("enter %d number",i);
        scanf("%d",&a[i]);
    }
 
     for(int i=0;i<n;i++)
    {
        printf("enter %d number",i);
        scanf("%d",&b[i]);
    }

     for(int i=0;i<n;i++)
    {
        c[i]=a[i]+b[i];
        printf("\n%d",c[i]);

    }
}
