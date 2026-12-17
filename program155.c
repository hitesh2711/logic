#include<stdio.h>

int countsmall(char *ptr)
{
    int iCount = 0;

  while(*ptr != '\0')
  {
    if(*ptr >= 'a' && *ptr <= 'z')
    {
        iCount++;
    }    
    ptr++;
  }
  return iCount;
}
int main()
{
   char Arr[30];
   int iRet = 0;

   printf("enter String:\n");
   scanf("%[^'\n']s",Arr);

   iRet = countsmall(Arr);

   printf("count of  small letter a is:%d\n",iRet);

    return 0;
}
