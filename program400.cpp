#include<iostream>
using namespace  std;
double AdditionD(double Arr[],int iSize)
{
    double iSum = 0.0;
    int i = 0.0;

    for(i - 0;i<iSize;i++)
    {
        iSum = iSum+ Arr[i];
    }
    return iSum;
}
int main()
{
    double Brr[] = {10.8,20.78,30.87,40.89};
    double iRet = 0.0;

    iRet = AdditionD(Brr,4);
    cout<<"Addition is:"<<iRet <<"\n";
   

    return 0;
}