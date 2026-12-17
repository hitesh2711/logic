#include<stdio.h>


void display(int iNo)
{
    int iCnt = 0;
    iCnt = 1;
     while(iCnt <=iNo)
    {
        printf("%d Jay Ganesh...\n",iCnt); 
        iCnt++;
    }
}
int main()
{
    int iFrequency = 0;
    printf("enter the frequency");
    scanf("%d",&iFrequency);
    display(iFrequency);


    return 0;
}