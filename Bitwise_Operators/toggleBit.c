#include <stdio.h>

int main()
{
	int n,Bit;

	printf("Enter Number: ");
	scanf("%d",&n);

	printf("Which position you want to toggle :");
	scanf("%d",&Bit);

	n ^= (1<<Bit);

	printf("After toggling the %dth bit, Your number becomes: %d",Bit,n);}

