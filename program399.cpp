#include<iostream>
using namespace  std;
float AdditionF(float Arr[],int iSize)
{
    float iSum = 0.0f;
    int i = 0.0f;

    for(i - 0;i<iSize;i++)
    {
        iSum = iSum+ Arr[i];
    }
    return iSum;
}
int main()
{
    float Brr[] = {10.8f,20.78f,30.87f,40.89f};
    float iRet = 0.0f;

    iRet = AdditionF(Brr,4);
    cout<<"Addition is:"<<iRet <<"\n";
   

    return 0;
}