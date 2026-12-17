#include<iostream>

using namespace std;

void Swap(int *p,int *q)
{
    int temp = 0;
    temp = *p;
    *p = *q;
    *q = temp;
}
int main()
{
    int No1 = 0,No2 = 0;
    cout<<"enter first number:\n";
    cin>>No1;

    cout<<"enter second number:\n";
    cin>>No2;
    Swap(&No1,&No2);

    cout<<"value of No1 after swapping:"<<No1<<"\n";
    cout<<"value of No1 after swapping:"<<No2<<"\n";


    return 0;
}