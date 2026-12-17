
#include<stdio.h>
void Disply(int * ptr)
{
    printf("values of the array are :\n");
    printf("%d\n",ptr[0]);   //*(ptr + 0)
    ptr++;
    printf("%d\n",ptr[1]);   //*(ptr + 1)
    ptr++;
    printf("%d\n",ptr[2]);   //*(ptr + 2)
    ptr++;
    printf("%d\n",ptr[3]);    //*(ptr + 3)

}
int main()
{
    int Arr[4];
    int iCnt = 0;
    

        printf("please enter the values:\n");
        for(iCnt = 0;iCnt< 4;iCnt++)
    {
        scanf("%d",&Arr[iCnt]);
    }
  
   Disply(Arr);  
    return 0;
}