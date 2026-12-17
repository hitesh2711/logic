
//accept number from user and check whether the number is preset in our array or not
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Search(int Arr[],int iSize, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        if(Arr[iCnt]== iNo)
        {
            break;
        }
        if(iCnt == iSize)
        {
            return false;
        }
        else{
            return true;
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iLength = 0,iCnt = 0,iRet = 0,iValue = 0;
    bool bRet = false;
    printf("enter number of elements\n");
    scanf("%d",&iLength);

    ptr = (int *)malloc(iLength * sizeof(int));

    printf("enter the elements");
    for(iCnt = 0;iCnt< iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("enter the number you want to search:\n");
    scanf("%d",iValue);

      bRet = Search(ptr,iLength,iValue);
      printf("frequency is:%d\n",iRet);
      if(bRet == true)
      {
        printf("elemrnt is present");

      }
      else
      {
        printf("element is not present");

      }

   
    free(ptr);

    return 0;
}

