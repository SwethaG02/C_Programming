#include <stdio.h>
#include <string.h>
void rev(char str[],int len);

void rev(char str[], int len){

	char temp;
//	int len = sizeof(str);

	printf("Size of the string: %d\n", len);

	printf("String is :%s\n",str);

	for(int i=0; i<len/2; i++)
	{
	
		temp = str[i];
		str[i] = str[len-1-i];
		str[len-1-i] = temp;

	}

	printf("The Reversed String is :%s\n",str);
}

int main()
{
	char str[20];

	printf("Enter your string :");

	scanf("%s",str);

	//int len = sizeof(str);
	
	//int len = strlen(str);
	int len =0,i=0;

	while(str[i] != '\0'){
		len++;
		i++;
	}

	rev(str,len);
}

