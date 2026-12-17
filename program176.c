#include<stdio.h>
#include<stdbool.h>
//check whether the character is present in the string or not 

bool Count(char *str,char ch)
{
    int iCnt = 0;
    bool bFlag = false;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            bFlag = true;
            break;
        }
        str++;
    }
    return bFlag;
}

int main()
{
    
    char Arr[30];
    bool bRet = false;
    char cValue = 0;
    
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    printf("enter the charactr:\n");
    scanf(" %c",&cValue);

    bRet = Count(Arr,cValue);
    if(bRet == true)
    {
        printf("character is present\n");
    }
    else
    {
        printf("there is no such charater\n");
    }

    printf("Number of occurances are :%d\n",bRet);

    return 0;
}