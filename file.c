#include <stdio.h>

//#include "second.h"

int a=10;

extern int display();

int main(){

	printf("Before calling the display function\n");

	display();

	printf("\nAfter calling the display function\n");
	
	printf("%d\n",a);
}
