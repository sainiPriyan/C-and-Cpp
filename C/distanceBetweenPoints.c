#include <stdio.h>
#include <math.h>
int main ()
{
    float d,x1,x2,y1,y2,s=0;

    printf("enter the value of X1\n");
    scanf("%f",&x1);

    printf("enter the value of Y1\n");
    scanf("%f",&y1);

    printf("enter the value of X2\n");
    scanf("%f",&x2);

    printf("enter the value of Y2\n");
    scanf("%f",&y2);

    s=((x1-x2)*(x1-x2))+((y1-y2)*(y1-y2));

    s=sqrt(s);

    printf ("distance between the points = %f",s);

    printf("\nenter any key to continue\n");
    scanf("%d",&d);

    return 0 ;

    


}