//accept no fr user and return sumation fr its even  digits
#include<stdio.h>
int SumEvenDigits(int iNo)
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
        if(iDigit % 2 == 0)
        {
            iSum = iSum = iSum +iDigit;
        }
        
        iNo = iNo/10;
    }
}
int main()
{
    int iValue = 0,iRet = 0;
    printf("enter number:");
    scanf("%d",iValue);
    iRet = SumEvenDigits(iValue);
    printf("summation of digits is :%d\n",iRet);


    return 0;
}
z