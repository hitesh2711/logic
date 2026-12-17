#include<stdio.h>
//we don't use this code ie [] instead of *
void Display(char str[])
{
    int i = 0;
    printf("entered string is :%s\n",str);
    for(i = 0;str[i] != '\0';i++)
    {
        printf("%c\n",str[i]);
        
    }
}
int main()
{
    char Arr[30];
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    Display(Arr);

    return 0;
}