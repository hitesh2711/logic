//problems on bitwise 
//accept number fr user check whether third and seven bit is on or off
#include<iostream>
bool CheckBit(int iNo)
{
   
    int iMask = 0x44;
    int iResult =0;
    iResult = iNo & iMask;
    if(iResult == iMask)
    {
        return true;
    }
    else{
        return false;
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
        cout<<" 3rd and 7th bit is on\n";

    }
    else{
        cout<<"bit is OFF\n";
    }
    
    return 0;
}