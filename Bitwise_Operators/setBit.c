#include <stdio.h>

int main(){

	int n,Bit;

	printf("Enter Number:");
	scanf("%d",&n);

	printf("Enter which position you want to set: ");
	scanf("%d",&Bit);

	n |= (1 << Bit);

	printf("After setting the %dth bit, The number become this:%d",Bit,n);
}
