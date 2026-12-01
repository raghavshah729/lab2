#include<stdio.h>
int main()

{

    int a[10],b[10];

    for(int i=0;i<10;i++)
{
        printf("enter 10 numbers for array a");
        scanf("%d",&a[i]);
    }

    for(int i=0;i<10;i++)
 {
        printf("enter 10 numbers for array b");
        scanf("%d",&b[i]);     
    }


    for(int i=0;i<10;i++)
 {
        int temp;
        temp=b[i];
        b[i]=a[i];
        a[i]=temp;   
    }

    for(int i=0;i<10;i++)
 {
        printf("\n%d element:%d of new array a",i,a[i]);   
    }

     for(int i=0;i<10;i++)
{
        printf("\n%d element:%d of new array b",i,b[i]);    
    }

}