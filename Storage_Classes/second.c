#include <stdio.h>

void display()
{
	extern int a;
	printf("\nHello this is from second .c file\n");
	printf("\n%d",a);
}
