//accept number fr user and check 
#include<iostream>

using namespace std;

int main()
{
    int iValue = 0;
    int iPos = 0;
    int iMask = 0x1;

    cout<<"enter the number:\n";
    cin>>iValue;

    cout<<"enter the position:\n";
    cin>>iPos;
    iMask = iMask <<(iPos -1);

    return 0;
}
//ipos:9
//iMask= iMask  << (iPos-1);
//iMask = iMask << 8;