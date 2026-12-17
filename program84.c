#include<stdio.h>
#include<stdlib.h>
int OddDisplay(int Arr[],int iSize)
{
    int iCnt = 0,iCount = 0;
    printf("even elements from the array are:\n");
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        if((Arr[iCnt]%2) == 1)
        {
            iCount++;
            
        }
        return iCount;
       
    }
}
int main()
{
    int *ptr = NULL;
    int iLength = 0,iCnt = 0,iRet = 0;
    printf("enter number of elements%d\n");
    scanf("%d",&iLength);

    ptr = (int *)malloc(iLength * sizeof(int));    
    printf("enter the elements");
    for(iCnt = 0;iCnt< iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

     iRet=OddDisplay(ptr,iLength);
    printf("total number of odd elements are%d\n",iRet);
    free(ptr);

    return 0;
}

