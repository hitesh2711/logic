
#include<stdio.h>
void Disply(int * ptr)
{
    printf("values of the array are :\n");
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);
    ptr++;
    printf("%d\n",*ptr);

}
int main()
{
    int Arr[4];
    int iCnt = 0;
    int iSum = 0;

        printf("please enter the values:\n");
        for(iCnt = 0;iCnt< 4;iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }
  
   Disply(Arr);  //Display (100); base address of the first element.

    return 0;
}