//accept the number fr user and display the digits.
#include<stdio.h>

int CountDigits(int iNo)
{
    int iCnt = 0;
    int iDigit = 0;
    if(iNo <0)
    {
        iNo = -iNo;
    }
    while(iNo> 0)
    {
        iDigit = iNo %10;
        iCnt++;
        iNo = iNo /10;
    }
    return iCnt;
   
}
int main()
{
    int iValue =0,iRet = 0;
    printf("enter number:\n");
    scanf("%d",&iValue);

     iRet = CountDigits(iValue);
     printf("number of digits are:%d\n",iRet);

    return 0;
}