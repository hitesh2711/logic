#include<iostream>
using namespace  std;

class Array
{
    public:
    float *Arr;
    float iSize;

    Array(float length);
    ~Array();
    void Accept();
    void Display();
    int Addition();

};

   Array :: Array(float length)
    {
        iSize = length;
        Arr = new float[iSize];
    }
     Array :: ~Array()
    {
        delete []Arr;
    }
    void Array :: Accept()
    {
        int  i = 0.0f;
        cout<<"please enter the value:\n";
        for(i = 0;i<iSize;i++)
        {
            cin>>Arr[i];
        }
    }
    void Array :: Display()
    {
        int  i = 0.0f;
        cout<<"elements of  the array are:\n";
        for(i = 0;i<iSize;i++)
        {
            cout<<Arr[i]<<"\n";
        }
    }
    int Array :: Addition()
    {
        int iSum = 0;
        int i = 0;
        for(i = 0;i<iSum;i++)
        {
            iSum = iSum + Arr[i];
        }
        return iSum;
    }
int main()
{
    Array aobj(5);
    int iRet = 0;
    aobj.Accept();
    aobj.Display();
    iRet = aobj.Addition();
    iRet = aobj.Addition();
    cout<<"addition is"<<iRet<<"\n";


    

    return 0;
}