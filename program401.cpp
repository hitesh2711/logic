#include<iostream>
using namespace  std;

template <class T>
T Addition(T Arr[],int iSize)
{
    T iSum ;
    int i = 0;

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

    iRet = Addition(Brr,4);
    cout<<"Addition is:"<<iRet <<"\n";
   

    return 0;
}