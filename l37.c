#include<stdio.h>
int main()

{

    for(int i=1;i<=5;i++)

    {
        for(char c='A';c<'A'+i;c++)
        {
        printf("%c",c);

        }

        printf("\n");
    }


}