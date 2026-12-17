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
        int no = -1;
        int temp = NULL;
        if(head == NULL)
        {
            cout<<"stack is empty\n";
        }
        else if(head->next == NULL)
        {
            no = head->data;
            delete head;
            head = NULL;
        }
        else
        {
            no = head->data;
            temp = head->next;
            delete temp;
        }
        return temp;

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
    stack sobj;

    sobj.

    

    return 0;
}