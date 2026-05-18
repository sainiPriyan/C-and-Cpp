#include<stdio.h>
int main()
{
int choice = 2;
switch(choice)
{
case 1: printf("Case-1 executed\n");
case 2: printf("Case-2 executed\n");
case 3: printf("Case-3 executed\n");
break;
// case 2: printf("Case-2 duplicate executed……");
default: printf("DEFAULT CASE…….");
}
return 0;
}