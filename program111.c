//pattern printing.
//accept number fr user and display number in number line 
//input:4
//output:-4,-3,-2,-1,0,1,2,3,4

#include<stdio.h>

 void Pattern(int iNo)
 {
    int iCnt = 0;
    for (iCnt = -iNo;iCnt <= 0; iCnt++)
    {
        printf("%d\t",iCnt);
       
    }
     for(iCnt = 1;iCnt <= iNo;iCnt++)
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