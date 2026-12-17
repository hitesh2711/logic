#include<stdio.h>
#include<stdlib.h>
int EvenDisplay(int Arr[],int iSize)
{
    int iCnt = 0;
    printf("even elements from the array are:\n");
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        if(Arr[iCnt]%2 ==0)
        {
            printf("%d\n",Arr[iCnt]);
        }
       
    }
   

}
int main()
{
    int *ptr = NULL;
    int iLength = 0,iCnt = 0,iRet = 0;

//step 1:accept the number of elements from user
    printf("enter number of elements\n");
    scanf("%d",&iLength);

    ptr = (int *)malloc(iLength * sizeof(int));    
    printf("enter the elements");
    for(iCnt = 0;iCnt< iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    EvenDisplay(ptr,iLength);
    printf("addition is:%d\n",iRet);
    free(ptr);

    return 0;
}

