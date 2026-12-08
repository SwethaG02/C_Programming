#include <stdio.h>
#include <stdlib.h>

int main(){

	int *ptr;

	int n;

	printf("Enter the no.of dynamic memory:");

	scanf("%d", &n);

	ptr = (int *)malloc(n*sizeof(int));

	if(ptr != NULL)
	{
		printf("Memory Allocated Successfully!!!\n");

		printf("Now you can Enter you data: ");

	for(int i=0; i<n; i++){
		scanf("%d/n",(ptr + i));
	}
	
	printf("Your datas are:");

	for(int i=0; i<n; i++){
		printf("%d\n",*(ptr + i));
	}
	}else{
		printf("Memory not Allocated");
	}


}
