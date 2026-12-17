#include<stdio.h>
//Input:Abiut CstAfB
//output:4
int CountSmall(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == 'A'|| *str == 'B' || *str == 'a' || *str == 'b')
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

    iRet = CountSmall(Arr);

    printf("Number of spaces are :%d\n",iRet);

    return 0;
}