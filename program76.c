//allocate memory using malloc 
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int iLength = 0,iCnt = 0;
    int *ptr = NULL;

    printf("enter the number of elemrnt:\n");
    scanf("%d",&iLength);

    ptr=(int *)malloc(iLength * sizeof(int));

    printf("enter the values:\n");
    for(iCnt = 0;iCnt <iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }
    printf("elemrnts of array are:\n");
     for(iCnt = 0;iCnt <iLength;iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    

free(ptr);

    return 0;
}