#include <stdio.h>
int main()
{
int a = 10, b = 8, c = 6,p=10,q,r;
int x = a++ * b-- + c++;
printf("\n x = %d \n a = %d \n b = %d \n c = %d\n", x, a, b, c);
int z = (a == b) + (++b);
printf(" z = %d\n", z);
(p==10)?(q=1):(q=5);
printf(" q = %d",q);
return 0;
}