#include<stdio.h>
//Input:mmm
//output:3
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
    
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    iRet = Count(Arr,'m');

    printf("Number of vowels  are :%d\n",iRet);

    return 0;
}