/*imp 100 % for interview
 accept no fr user and display all its factors
*/
#include<stdio.h>

void DisplayFactors(int iNo)
{
    int iCnt = 0;
    printf("factors of %d are :\n",iNo);
    for(iCnt = 1;iCnt<iNo;iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            printf("%d\n",iCnt);
        }
    }


}
int  main()
{
    int iValue = 0;

    printf("enter number::\n");
    scanf("%d",&iValue);

    DisplayFactors(iValue);

    return 0;
}
//o(N)