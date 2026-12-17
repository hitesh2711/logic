#include<stdio.h>


int main()
{
 char Arr[30];

  printf("enter your name:\n");
  scanf("%[^'\n']s",Arr);

  printf("your name is:%s\n",Arr);
    


    return 0;
}