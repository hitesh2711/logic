
#include<stdio.h>
void Disply(int * ptr,int iSize)
{
    int iCnt = 0;
    printf("values of the array are :\n");
    for(iCnt = 0;iCnt<iSize;iCnt++)
    {
        printf("%d\n",*ptr);
        ptr++;
    }
    
}
int main()
{
    int Arr[6];
    int iCnt = 0;
    int iSum = 0;

        printf("please enter the values:\n");
        for(iCnt = 0;iCnt< 6;iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }
  
   Disply(Arr,6);  //Display (100,6);

    return 0;
}