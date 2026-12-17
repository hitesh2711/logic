//input :5
//output:a b c d e
//ascii value i.e 97

#include<stdio.h>

void Display(int iNo)
{
    int iCnt = 0;
    char ch = 97;
    for(int iCnt = 1,ch = 'a';iCnt<=iNo;iCnt++,ch++)
    {
        printf("%c\t",ch);
            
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
