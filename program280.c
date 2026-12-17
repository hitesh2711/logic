
#include<stdio.h>
 int CountDigits(int iNo)
 {
    int iCount = 0;
    
    while(iNo != 0)
    {
       iCount++;
       iNo = iNo/10;

    }
    return iCount;

    
    
 }
int main()
{
    int iValue = 0,iRet = 0;

    printf("enter the frequency\n");

    scanf("%d",&iValue);

     iRet =CountDigits(iValue);

    printf("number of digits is :%d\n",iRet);
    return 0;
}