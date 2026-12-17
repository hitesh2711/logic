//problems on bitwise 
//accept number fr user check whether second bit is on or off
#include<iostream>
bool CheckBit(int iNo)
{
   
    int iMask = 0x2;
    int iResult =0;
    iResult = iNo & iMask;
    if(iResult == iMask)
    {
        return false;
    }
    else{
        return true;
    }

}
using namespace std;

int main()
{
     int iValue =0;
     bool bRet = false;
    cout<<"enter number:\n";
    cin>>iValue;
    bRet = CheckBit(iValue);
    if(bRet == true)
    {
        cout<<"bit is on\n";

    }
    else{
        cout<<"bit is OFF\n";
    }
    
    return 0;
}