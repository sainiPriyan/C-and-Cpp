#include <stdio.h>
int main()
{
    float c,d,f = 0;
    printf("enter the value in farenhiet\n");
    scanf("%f",&f);
    c=(f-32)*0.55555556;
    
    printf("the value in celcius is %f",c);
  
    printf("\nenter any key to continue\n");
    scanf("%d",&d);

  return 0;
}