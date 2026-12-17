//accept n number and display n number templet 
//allocate memory using malloc 
#include<stdio.h>
#include<stdlib.h>
void function(int Arr[],int iSize)
{


}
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
    function(ptr,iLength);
    free(ptr);

    return 0;
}