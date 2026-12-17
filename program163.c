//clone of strlen. our own function which we will use
#include<stdio.h>

int strlenX(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        str++;
        iCnt++;
    }
    return iCnt;
}
int main()
{
    char Arr[30];
    int iRet = 0;
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    iRet = strlenX(Arr);

    printf("string length is:%d\n",iRet);

    return 0;
}