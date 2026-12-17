#include<stdio.h>
//enter string:
//helloworld
//string after updation is:HELLOWORLD
void StrlwrX(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'z' )
        {
            *str = *str -32;
        }
        str++;
    }
}

int main()
{
    
    char Arr[30];
    
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);
    StrlwrX(Arr);
    printf("string after updation is:%s\n",Arr);

    return 0;
}