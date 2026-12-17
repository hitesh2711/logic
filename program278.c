//4
// 1+2+3+4->10
#include<stdio.h>
 int Addition(int iNo)
 {
    int iSum = 0;
    int iCnt = 1;
   while(  iNo >= iNo) 
   {
    iSum = iSum +iCnt;
    iCnt++;
   }   
   return iSum;
 }
int main()
{
    int iValue = 0,iRet = 0;

    printf("enter the frequency\n");

    scanf("%d",&iValue);

    Addition(iValue);

    printf("Addition is :%d\n",iRet);
    return 0;
}