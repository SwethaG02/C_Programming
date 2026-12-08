#include <stdio.h>

int main(){

	int n,Bit;

	printf("Enter Number: ");
	scanf("%d",&n);

	printf("Which position you want to clear: ");
	scanf("%d",&Bit);

	n &= ~(1<<Bit);

	printf("After clear %dth bit your Number Becomes: %d",Bit,n);
}
