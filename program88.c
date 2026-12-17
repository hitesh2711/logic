#include<stdio.h>
#include<stdlib.h>
int Frequency(int Arr[],int iSize)
{
    int iCnt = 0,iFrequency = 0;
    printf("even elements from the array are:\n");
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        if(Arr[iCnt]== 10)
        {
            iFrequency++;
        }
        return iFrequency;


    }
}

int main()
{
    int *ptr = NULL;
    int iLength = 0,iCnt = 0,iRet = 0;
    printf("enter number of elements\n");
    scanf("%d",&iLength);

    ptr = (int *)malloc(iLength * sizeof(int));    
    printf("enter the elements");
    for(iCnt = 0;iCnt< iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

      iRet = Frequency(ptr,iLength);
      printf("frequency of 10 is:%d\n",iRet);

   
    free(ptr);

    return 0;
}

