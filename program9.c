#include<stdio.h>
float addition(float fValue1,float fValue2)
{
  float fAdd = 0.0f;                         
  fAdd = fValue1 + fValue2;                    
  return fAdd;
}

int main()
{
  float fNo1 = 0.0f,fNo2 = 0.0f,fAns = 0.0f;  
  printf("enter first number");
scanf("%f",&fNo1);
printf("enter second number:\n");
scanf("%f",&fNo2);
fAns = addition(fNo1,fNo2);                   
printf("addition is:%f\n",fAns);

    return 0;
}