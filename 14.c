#include<stdio.h>
int main()
{
    int n;
    printf("enter no of elements:");
    scanf("%d",&n);
    
    int a[n];
    printf("Enter the elements of matrix A:\n");

    for (int i=0;i<n;i++)
    {
            printf("a[%d]:",i);
            scanf("%d",&a[i]);
    }

    int k=0;
    int x;
     printf("no of occurence of element:");
    scanf("%d",&x);
    

    for(int j=0;j<n;j++)
    { 
        if(x==a[j])
        k=k+1;
    }

    printf("element %d is repeated %d times:",x,k);
}