#include<stdio.h>
int main()
{
    int n,temp,position,min;

    printf("no of elements:");
    scanf("%d",&n);

    int a[n];

    for(int i=0;i<n;i++)
    {
        printf("%dth element:",i);
        scanf("%d",&a[i]);
    }
 
    for(int i=0;i<n;i++)
    {
        min=a[i];
        position=i;

        for(int j=i+1;j<n;j++)
        {
            if(a[j]<min)
           { min=a[j];
            position=j;}
         }

         temp=a[i]; 
         a[i]=a[position];
         a[position]=temp;
    }
    
    for(int i=0;i<n;i++)
    {
        printf("\n%d",a[i]);
    }

}