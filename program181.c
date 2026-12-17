#include<stdio.h>
//problem in this program solution in next program
void StrtoggleX(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str -32 ;
            
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str +32;

        }
        str++;
    }
}

int main()
{
    
    char Arr[30];
    
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);
    StrtoggleX(Arr);
    printf("string after updation is:%s\n",Arr);

    return 0;
}