#include<stdio.h>

int CountCapital(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str>=65 && *str <= 91)//by usinf askii value but is not good programming practice to use askii value
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}
int main()
{
    char Arr[30];
    int iRet = 0;
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    iRet = CountCapital(Arr);

    printf("Number of spaces are :%d\n",iRet);

    return 0;
}