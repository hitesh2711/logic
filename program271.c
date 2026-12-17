// *    *   *   *
#include<stdio.h>
 void DisplayR(int iNo)
 {
    int  iCnt = 1;
   while(iCnt <= iNo) 
   {
    printf("*\n");
    iCnt++;
   }
 }
int main()
{
    int iValue = 0;
    printf("enter the frequency\n");
    scanf("%d",&iValue);
    DisplayR(iValue);
    return 0;
}