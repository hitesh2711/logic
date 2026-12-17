#include<stdio.h>
//Input:mmm
//output:3
int Count(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == 'm')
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

    iRet = Count(Arr);

    printf("Number of vowels  are :%d\n",iRet);

    return 0;
}