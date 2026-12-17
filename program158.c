#include<stdio.h>

void Display(char *str)
{
    printf("entered string is :%s\n",str);
}
int main()
{
    char Arr[30];
    printf("enter string:\n");
    scanf("%[^'\n']s",Arr);

    Display(Arr);   //Display(100)

    return 0;
}