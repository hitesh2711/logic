#include<stdio.h>

int Count(char *str,char ch)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == ch)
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
    char cValue = 0;
    
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    printf("enter the charactr:\n");
    scanf(" %c",&cValue);

    iRet = Count(Arr,cValue);

    printf("Number of occurances are :%d\n",iRet);

    return 0;
}