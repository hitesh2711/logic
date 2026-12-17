//accept n number from user and return the largest number from n number.

#include<stdio.h>
#include<stdlib.h>
int Maximum(int Arr[],int iSize)
{
    int iCnt = 0,iMax = 0;
    iMax = Arr[0];
    for(iCnt = 0;iCnt< iSize;iCnt++)
    {
        if(Arr[iCnt]>iMax)
        {
            iMax = Arr[iCnt];
        }

    }
    return iMax;

   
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


    iRet = Maximum(ptr,iLength);
    printf("Maximuim is:%d\n",iRet);

    free(ptr);

    return 0;
}

