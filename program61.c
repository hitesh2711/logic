//accept no fr user and return sumation of its reverse  digits
#include<stdio.h>
int Reverse(int iNo)
{
    int iDigit = 0;
    int iRev = 0;
    if(iNo < 0)//if input is negative
    {
        iNo = -iNo;// convert it into positive    
    }
    
    while(iNo >0)
    {
        iDigit = iNo % 10;
        if(iDigit )
        {
            iRev = iRev * 10 +iDigit;
           
        }
        iNo = iNo/10;
    }
    return iRev;
}
int main()
{
    int iValue = 0,iRet = 0;
    printf("enter number:");
    scanf("%d",iValue);
    iRet = Reverse(iValue);
    printf("summation of digits is :%d\n",iRet);


    return 0;
}
