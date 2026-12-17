//allocate memory using malloc 
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int iLength = 0;
    int *ptr = NULL;

    printf("enter the number of elemrnt:\n");
    scanf("%d",&iLength);

    ptr=(int *)malloc(iLength * sizeof(int));

    //use

free(ptr);

    return 0;
}