//input :5
//output:a b c d e

#include<stdio.h>

void Display(int iNo)
{
    int iCnt = 0;
    char ch = 'a';
    for(int iCnt = 0;iCnt<iNo;iCnt++)
    {
        printf("%c\t",ch);
            ch++;
    }
}
int main()
{
    int iValue = 0;

    printf("enter number :\n");
    scanf("%d",&iValue);
    Display(iValue);
    
    return 0;

}
