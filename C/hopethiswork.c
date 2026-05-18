#include <stdio.h>
int main()
{
   
 int x=5;
    switch(x)
    {
        case 0: printf("0 ");
        case 3: printf("3 ");
        case 5: printf("5 ");
        default: printf("Hello ");
    }
    x=10;
    switch(x)
    {
        case 0: printf("0 ");
        case 3: printf("3 ");
        case 5: printf("5 ");
        default: printf("Manipal ");
        break;
}
  return 0;
   
}