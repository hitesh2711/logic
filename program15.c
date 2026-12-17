/*
start
accept the percentage fr user
if percentage are less than 40 then FAIL
and if it is greater than or equL TO 40 then display PASS
stop


*/


#include<stdio.h>

void displayresult(float fPercentage)
{
    if(fPercentage >= 40.00f)
    {
        printf("you are pass\n");
    }
    else
    {
        printf("you are fail\n");
    }
}
int main()
{
    float fValue = 0.0f;

    printf("enter the percentage:\n");
    scanf("%f",&fValue);

    displayresult(fValue);
    

    return 0;
}