#include<iostream>
using namespace std;
int ONBit(int iNo,int iPos)
{
  int iMask = 0x1;
  int iResult = 0;
  iMask = iMask << (iPos -1);
  
  iResult = iNo | iMask;
  return iResult;

}

int main()
{ 
    int iValue = 0,iLocation = 0;
    int iRet = 0;

  cout<<"enter the number:\n";
  cin>>iValue;

  cout<<"enter the position:\n";
  cin>>iLocation;

  iRet = ONBit(iValue,iLocation);

  cout<<"number after bit ON:"<<iRet<<"\n";
    return 0;
}
