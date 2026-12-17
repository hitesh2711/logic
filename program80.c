#include<stdio.h>
#include<stdlib.h>
int Addition(int Arr[],int iSize)
{
    int iSum = 0,iCnt = 0;
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        iSum = iSum+Arr[iCnt];
    }
    return iSum;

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
    iRet = Addition(ptr,iLength);
    printf("addition is:%d\n",iRet);

//step5:deallocate that memory
    free(ptr);

    return 0;
}

/*
step 1:accept the number of elements from user
step2:allocate that memory dynamically
step3:accept ythe values and store into the dynamic memort
step4:perform the operation(logic)
step5:deallocate that memory


step 4 will be always same for all only step 4 will change that is the logic fof the code

*/