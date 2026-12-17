#include<stdio.h>
//count vowels
//Input:a e i o u
//output:5
int CountVowels(char *str)//case InSensetive
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == 'A'|| *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U'||*str == 'a'|| *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u')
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

    iRet = CountVowels(Arr);

    printf("Number of vowels  are :%d\n",iRet);

    return 0;
}