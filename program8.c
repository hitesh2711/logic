#include<stdio.h>
/////////////////////////////////////////////////////////////////////////////////////////////
//
// function name: addition
// description:   it is used to perform addition of 2 float values
// input:         float,float
// output:        float
// author:        Hitesh Ramesh Choudhary (MC0092)
// date:          06/10/2024
//
/////////////////////////////////////////////////////////////////////////////////////////////

float addition(float fValue1,float fValue2)
{
  float fAdd = 0.0f;                           //local variable for result
  fAdd = fValue1 + fValue2;                    //business logic
  return fAdd;
}
/////////////////////////////////////////////////////////////////////////////////////////////
//
//this applicTION IS USED to perform addition of 2 numbers
//
//////////////////////////////////////////////////////////////////////////////////////////////
int main()
{
  float fNo1 = 0.0f,fNo2 = 0.0f,fAns = 0.0f;   //local variable for input
  printf("enter first number");
scanf("%f",&fNo1);
printf("enter second number:\n");
scanf("%f",&fNo2);
fAns = addition(fNo1,fNo2);                   //function call
printf("addition is:%f\n",fAns);

    return 0;
}