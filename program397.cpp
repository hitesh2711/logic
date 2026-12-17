#include<iostream>
using namespace  std;
template <class T>
T Addition( T no1,T no2)
{
    T Ans = 0.0;
    Ans = no1+no2;
    return Ans;
}
int main()
{
    int iRet = 0;
    float fRet = 0.0f;
    double dRet = 0.0;

    iRet = Addition(11,10);
    cout<<"addition of integer is:"<<iRet<<"\n";

    fRet = Addition(11.123f,10.345f);
    cout<<"addition of float is:"<<iRet<<"\n";

    dRet = Addition(11.1234,10.1111);
    cout<<"addition of double is:"<<iRet<<"\n";

    cout<<"Addition is:"<<iRet<<"\n";

    return 0;
}