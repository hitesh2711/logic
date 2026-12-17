//row = 4
//column = 4
/*
0       2       3       4
1       0       3       4
1       2       0       4
1       2       3       0
 
*/
#include<stdio.h>

 void Display(int iRow,int iCol)
 {
   
    int i = 0,j = 0;
    for(i = 1;i<= iRow;i++)    //outer loop (no if rows)
    {
        for(j =1;j<=iCol;j++)  //inner loop (no of column)
        {
            if(i  == j )
            {
                printf("0\t");
            }
            else{
                printf("%d\t",j);
            }
        }
        printf("\n");
    }
   
}
int main()
{
    int iValue1 = 0,iValue2 = 0;
    printf("enter number of rows:\n");
    scanf("%d",&iValue1);
    printf("enter number of column: \n");
    scanf("%d",&iValue2);
    Display(iValue1,iValue2);

    return 0;
}