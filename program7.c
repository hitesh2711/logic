/*
step1:understand problem statement
step2:write the algorithm
step3:decide the program langiage
step4:write the program
step5: test the program
*/
/*
problem statement:
write a program which is used to perform addition of two numbers.
*/

/*
step1:understand problem statement
user is going to enter the data in decimal format.
if entered data is negative we have to convert it to positive value.
*/

/*
step2:write the algorithm
start
accept first input
accept second input
if any of the input is negative then convert it into positive
perform the addition of that accepted values
display the addition
stop
*/
/*
step3:decide the programming language
according to the problem ststement we select c programming.
*/
/*
step4: write the program
*/

#include<stdio.h>

float addition(float fValue1,float fValue2)
{
  float fAdd = 0.0f;
  fAdd = fValue1 +fValue2;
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