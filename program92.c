//find average of the given numbers.  without typecasting
#include<stdio.h>
#include<stdlib.h>
float Average(int Arr[],int iSize)
{
    int iSum = 0,iCnt = 0;
    float fRet = 0.0f;
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        iSum = iSum+Arr[iCnt];
    }
    return (iSum/iSize);

}
int main()
{
    int *ptr = NULL;
    int iLength = 0,iCnt = 0,iRet = 0;

//step 1:accept the number of elements from user
    printf("enter number of elements\n");
    scanf("%d",&iLength);
//step2:allocate that memory dynamically
    ptr = (int *)malloc(iLength * sizeof(int));

//step3:accept ythe values and store into the dynamic memort    
    printf("enter the elements");
    for(iCnt = 0;iCnt< iLength;iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

//step4:perform the operation(logic)
    iRet = Average(ptr,iLength);
    printf("average is:%d\n",iRet);

//step5:deallocate that memory
    free(ptr);

    return 0;
}

