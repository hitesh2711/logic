#include<stdio.h>
void display(int iValue)
{
int iCnt = 0;
    for (iCnt =iValue;iCnt<=1;iCnt--)
    {
        printf("%d\n",iCnt);
    }
}
int main()
{
 int iFrequency = 0;
    printf("enter the frequency:\n");
    scanf("%d",&iFrequency);
    display(iFrequency);
    return 0;
}