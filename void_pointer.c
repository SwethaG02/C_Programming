#include <stdio.h>

int main(){

	int a=10;
	int *ptr = &a;
	char b='b';
	float c=1.58;

	void *ptr1 = &a;
	printf("%d\n",*ptr);
	printf("%d\n",*(int *)ptr1);

	ptr1 =&b;
	printf("%c\n",*(char *)ptr1);

	ptr1 =&c;
	printf("%.2f",*(float *)ptr1);


}
