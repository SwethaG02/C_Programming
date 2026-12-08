#include <stdio.h>

void rev(char *str,int len);

void rev(char *str, int len){

	printf("\nThe string is: %s",str);

	char *start = str;
	char *end = str+len-1;
	char temp;

	//end--;

	while(start < end){

		temp = *start;
		*start = *end;
		*end = temp;
		start++;
		end--;
	}

	printf("\nThe Reversed string is:%s",str);


}

int main(){

	char str[] = "Swetha";
	int len=0;
	char *ptr=str;

	while(*ptr != '\0'){
		len++;
		ptr++;
	}

	printf("The string length is: %d\n",len);

	rev(str,len);


}
