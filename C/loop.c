#include <stdio.h>
int main ()
{
   int row,i=1,j=1;

    printf("enter no of rows");
    scanf("%d",&row);

    for (;i<=row;i++)
    {
        for(;j<=i;j++)
        {
            printf("%d",j);
        }
        printf("\n");
    }

    return 0 ;

    


}