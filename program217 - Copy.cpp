//problems on bitwise 
//accept number fr user check whether 17th bit is on or off
#include<iostream>
using namespace std;
bool CheckBit(int iNo)
{
   
    int iMask = 0xe000;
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
        cout<<"  17th bit is on\n";

    }
    else{
        cout<<" 17th bit is OFF\n";
    }
    
    return 0;
}
//0000 0000 0000 0001 0000 0000 0000 0000
//0     0      0  1    0    0      0    0
//0x0010000
//0x10000


// 0000 0000 0000 0000 0000 0000 0000 0000
// 0       0   0    0   e     0    0   0