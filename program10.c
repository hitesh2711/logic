#include <stdio.h>
#include <stdio.h>
/*
    Step1 : Understand the problem statement
    Step2 : Write the algorithm
    Step3 : Decide the programming language
    Step4 : Write the program
    Step5 : Test the program
*/

/*
    Problem Statement :
    Write a program which is used to perform ADDITION of two numbers.
*/

/*
    Step1 : Understand the problem statement
    User is going to enter the data in decimal format.
    If entered data is negative we have to convert it to positive value.
*/

/*
    Step2 : Write the algorithm

    START
        Accept first input
        Accept second input
        If any of the input is negative then convert it into positive
        Perform the addition of that accepted values
        Display the addition
    STOP
*/

/*
    Step3 : Decide the programming language
    According to the problem statement we selct C programming.
*/

/*
    Step4 : Write the program
*/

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

float addition(float fValue1, float fValue2)
{
  float fAdd = 0.0f; // local variable for result
  // updator
  if (fValue1 < 0.0f)
  {
    fValue1 = -fValue1;
  }
  if (fValue2 < 0.0f)
  {
    fValue2 = -fValue2;
  }
  fAdd = fValue1 + fValue2; // business logic
  return fAdd;
}
/////////////////////////////////////////////////////////////////////////////////////////////
//
// this applicTION IS USED to perform addition of 2 numbers
//
//////////////////////////////////////////////////////////////////////////////////////////////
int main()
{
  float fNo1 = 0.0f, fNo2 = 0.0f, fAns = 0.0f; // local variable for input

  printf("enter first number");
  scanf("%f", &fNo1);
  printf("enter second number:\n");
  scanf("%f", &fNo2);
  fAns = addition(fNo1, fNo2); // function call
  printf("addition is:%f\n", fAns);

  return 0;
}
/*
Step5 : Test the program

   Testcase 1
   Enter first number :
   10.0
   Enter second number :
   20.0
   Addition is : 30.000000

   Testcase 2
   Enter first number :
   -10.0
   Enter second number :
   20.0
   Addition is : 30.000000

   Testcase 3
   Enter first number :
   10.0
   Enter second number :
   -20.0
   Addition is : 30.000000

   Testcase 4
   Enter first number :
   -10.0
   Enter second number :
   -20.0
   Addition is : 30.000000
   */