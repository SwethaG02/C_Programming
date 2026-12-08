
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int ch=1;
    int *ptr;
    while(ch<50)
    {
        printf("Memory leak demo\n");
        ptr = (int *)calloc(20000,sizeof(int));
        printf("Continue ? press 1 for continue");
        scanf("%d",&ch);
    }
    printf("Hello World");

    return 0;
}
