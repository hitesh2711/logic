//input : row:4 col :4
//output:
/*
a       b       c       d
a       b       c       d
a       b       c       d
a       b       c       d


*/
#include<stdio.h>

void Display(int iRow,int iCol)
{
    int i = 0,j = 0;
    char ch = 'a';
    for(i = 1;i<= iRow;i++)
    {
        for(j = 1,ch = 'a';j<=iCol;j++)
        {
            printf("%c\t",ch);
              ch++;
        }
        printf("\n");
      
    }
   
}
int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("enter number  of rows:\n");
    scanf("%d",&iValue1);
    printf("enter number of column :\n");
    scanf("%d",&iValue2);
    Display(iValue1,iValue2);
    
    return 0;

}
