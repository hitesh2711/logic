#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE;

class stack
{
    public:
    PNODE head;
    int iCount;

    stack()
    {
        head = NULL;
        iCount = 0;
    }
    void push(int no) //insertfirst
    {
        PNODE newn = NULL;
        newn = new NODE;
        newn->data = no;
        newn->next = NULL;

        if(head == NULL)
        {

        }
        else 
        {

        }


    }
    int pop()
    {

    }
    void Display()
    {

    }
    int iCount ()
    {
        return iCount;
    }
};
int main()
{
    stack obj;

    

    return 0;
}