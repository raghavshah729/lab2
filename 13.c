#include<stdio.h>
int main()
{
    int n,f=0;

    printf("enter no of elemnets:");
    scanf("%d",&n);
    
    int a[n];

    printf("Enter the elements of matrix A:\n");

    for (int i=0;i<n;i++)
    {
            printf("a[%d]:",i);
            scanf("%d",&a[i]);
    }

    int key;
    printf("enter key:");
    scanf("%d",&key);

    for(int i=0;i<n;i++)
    {
        if(key==a[i])
        {
            printf("key found at %d position",i); 
            f=1;
            break;      
        }
    }

    if(f==0)
    printf("key not found");

}