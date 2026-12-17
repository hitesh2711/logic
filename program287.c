#include<stdio.h>

int strLenX(char *str)
{
     static int iCount = 0;
    if(*str != '\0')
    {
        iCount++;
        str++;
        strLenX(str);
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