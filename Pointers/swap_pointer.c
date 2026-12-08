#include <stdio.h>

int main(){
	int a,b;

	printf("Enter the value of a and b: ");
	scanf("%d %d",&a,&b);

	int *p = &a;
	int *q = &b;

	int temp;

	temp = *p;
	*p = *q;
	*q = temp;

	printf("The value of a=%d, b=%d",a,b);
}


