//pattern printing.
//accept number fr user and display number in reverse form 
#include<stdio.h>

 void Pattern(int iNo)
 {
    int iCnt = 0;
    for ( iCnt = iNo;iCnt >= 1; iCnt--)
    {
        printf("%d\t",iCnt);
    
    }
   
}
int main()
{
    int iValue = 0;
    printf("enter number:");
    scanf("%d",&iValue);
    Pattern(iValue);

    return 0;
}