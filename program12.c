#include<stdio.h>

float CircleArea(float fRadius)
{
    float fArea = 0.0f;
  fArea = 3.14f * fRadius * fRadius;
  return fArea;

}
int main()
{
  float fValue= 0.0f;
  float fResult = 0.0f;  
  
  printf("enter the radius of circle\n");
  scanf("%f",&fValue);

  printf("area of circle is :%f\n",fValue);

  printf("rea of circle is:%f\n",fResult);

    return 0;
}