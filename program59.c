//accept no fr user and return sumation fr its digits
#include<stdio.h>
int SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    if(iNo < 0)
    {
        iNo = -iNo;//if input is negative convert it into positive    
    }
    while(iNo >0)
    {
        iDigit = iNo % 10;
        iSum = iSum = iSum +iDigit;
        iNo = iNo/10;
    }
}
int main()
{
    int iValue = 0,iRet = 0;
    printf("enter number:");
    scanf("%d",iValue);
    iRet = SumDigits(iValue);
    printf("summation of digits is :%d\n",iRet);


    return 0;
}
