#include <stdio.h>
int main()
{
int a = 10, b = 8, c = 6;
int x = a++ * b-- + c++;
printf("\n x = %d \n a =%d \n b = %d \n c =%d\n", x, a, b, c);
int z = (a ==b) + (++b);
printf("\n z = %d \n", z);

printf("%d %o %x %d \n", 10&5, 10&5, 10|5, 10^5); 

 int j = 10, y = 5; printf("%d %o %x", j<<2, y>>2, j<<2);
return 0;
}