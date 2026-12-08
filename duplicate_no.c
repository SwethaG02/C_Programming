#include <stdio.h>

int main()
{

	int n;
	printf("Enter the size of array element:");
	scanf("%d",&n);

	int arr[n];
	printf("Enter the array elements: ");
	for(int i=0; i<n; i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("The Array Elements are: ");
	for (int i=0; i<n; i++)
	{
		printf("%d\t",arr[i]);
	}

	for (int i=0; i<n; i++)
	{
		for(int j=i+1; j<n; j++){
			if(arr[i] == arr[j]){
				printf("\nThe duplicate number is:%d",arr[i]);
				break;
			}
		}
	}

}

