
#include<stdio.h>
void Disply(int  ptr[],int iSize)
{
    int iCnt = 0;
    printf("values of the array are :\n");
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
        
    }
    
}
int main()
{
    int Arr[4];
    int iCnt = 0;
    int iSum = 0;

        printf("please enter the values:\n");
        for(iCnt = 0;iCnt< 4;iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }
  
   Disply(Arr,4);  //Display (100); base address of the first element.

    return 0;
}