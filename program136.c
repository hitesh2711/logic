//input : row:4 col :4
//output:
/*
*       b       c       d
a       *       c       d
a       b       *       d
a       b       c       *

*/
// output with filter 
#include<stdio.h>

void Display(int iRow,int iCol)
{
    int i = 0,j = 0;
    char ch = 'a';
    if(iRow != iCol) // with filter
    {
        printf("invalid input\n");
        return ;
    }
    for(i = 1;i<= iRow;i++)
    {
        for(j = 1,ch = 'a';j<=iCol;j++)
        {
            if( i == j)
            printf("*\t");
            else{

            
            printf("%c\t",ch);
            }  ch++;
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
