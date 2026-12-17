#include<stdio.h>

int StrLenX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        iCount++;
        str++;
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

    printf("String length is:%d\n",iRet);

    return 0;
}