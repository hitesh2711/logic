//turn of the bit 5 if it is on 
//toggle the bit
//accept number fr user and check 
#include<iostream>

using namespace std;


int main()
{
  int iValue = 0;
  int iMask = 0x10;
  int iResult = 0;
  cout<<"enter the number:\n";
  cin>>iValue;
  iResult = iValue ^ iMask;

  cout<<"number after bit toggle:"<<iResult<<"\n";
  

  
    return 0;
}
