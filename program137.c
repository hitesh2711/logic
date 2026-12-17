//input : row:5 col :5
//output:
/*
*       #       #       #       #
$       *       #       #       #
$       $       *       #       #
$       $       $       *       #
$       $       $       $       *

*/

#include<stdio.h>

void Display(int iRow,int iCol)
{
    int i = 0,j = 0;
       if(iRow != iCol) 
    {
        printf("invalid input\n");
        return ;
    }
 
    for(i = 1;i<= iRow;i++)
    {
        for(j = 1;j<=iCol;j++)
        {
            if( i == j)//diagonal
            printf("*\t");
            else if(i<j)//upper
            {
            printf("#\t");//lower
            }
            else if(i>j)
            {
                printf("$\t");
            } 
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
