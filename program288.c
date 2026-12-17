#include<stdio.h>

int StrLenX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str >= 'A' && *str<= 'Z' )
        {
            iCount++;

        }
    }
    return iCount;
}
int main()
{
    char Arr[30];
    int iRet = 0;

    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);
    iRet = strLenX(Arr);

    printf("Capital count  is:%d\n",iRet);

    return 0;
}