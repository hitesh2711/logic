//row = 4
//column = 3
/*
* * *
* * *
* * *
* * *
*/
#include<stdio.h>

 void Pattern(int iNo)
 {
   
    int i = 0,j = 0;
    for(i = 1;i<= 4;i++)
    {
        for(j =1;j<=3;j++)
        {
            printf("*\t");
        }
        printf("\n");
    }
   
   
}
int main()
{
    int iValue = 0,iValue2 = 0;
    printf("enter number:");
    scanf("%d",&iValue);
    Pattern(iValue);

    return 0;
}