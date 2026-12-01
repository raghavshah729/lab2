#include <stdio.h>

int main()
{
    int n;

    printf("No. of elements in each array: ");
    scanf("%d", &n);

    int a[n], b[n], c[n];   // declared after n is known

    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d of array A: ", i);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d of array B: ", i);
        scanf("%d", &b[i]);
    }

    printf("Sum array: ");
    for (int i = 0; i < n; i++)
    {
        c[i] = a[i] + b[i];
        printf("%d ", c[i]);
    }
    printf("\n");

    return 0;
}