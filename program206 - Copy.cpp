//problems on bitwise 
//accept number fr user check whether second bit is on or off
#include<iostream>

using namespace std;

int main()
{
    int iValue =0;
    int iMask = 0x2;
    int iResult =0;
    cout<<"enter number:\n";
    cin>>iValue;
    iResult = iValue & iMask;
    if(iResult == 0)
    {
        cout<<"second bit is OFF\n";
    }
    else{
        cout<<"second bit is ON\n";
    }

    return 0;
}