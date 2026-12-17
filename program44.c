/*
take a no fr user and check whether it is comletely devisible by 3 or not
*/
#include<stdio.h>
#include<stdbool.h>

bool CheckDivisible(int iNo)
{
    int iResult = 0;
    iResult = iNo %3;
    if (iResult == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
    
}
int main()
{
    int iValue = 0;
    bool bFlag = false;

    printf("enter number");
    scanf("%d",&iValue);

   bFlag =  CheckDivisible(iValue);
   if(bFlag == true)
   {
    printf("%dis divisible by 3\n",iValue);
   }
   else
   {
    printf("%d is not divisible by 3\n",iValue);
   }

    

    return 0;
}