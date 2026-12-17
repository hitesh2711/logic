//pattern printing.
//accept number fr user and display number of stars
#include<stdio.h>

 void Pattern(int iNo)
 {
    int iCnt = 0;
    for ( iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("*\t");
    
    }
    printf("\n");
    
 }
int main()
{
    int iValue = 0;
    printf("enter number:");
    scanf("%d",&iValue);
    Pattern(iValue);

    return 0;
}