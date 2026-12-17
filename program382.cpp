#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE;

class queue
{
    public:
    PNODE head;
    int iCount;

    queue()
    {
        head = NULL;
        iCount = 0;
    }
    void enqueue(int no) //insertlast
    {
        PNODE newn = NULL;
        PNODE temp = NULL;

        newn = new NODE;
        newn->data = no;
        newn->next = NULL;

        if(head == NULL)
        {
            head = newn;

        }
        else 
        {
            temp = head;
            while(temp->next != NULL)
            {
                head = head->next;
            }
        }
        iCount++;
    }
    int dequeue()
    {
        int no = -1;
        int temp = NULL;
        if(head == NULL)
        {
            cout<<"queue is empty\n";
            return -1;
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
        cout<<"element of stack are:\n";
        PNODE temp = NULL;

        while(temp != NULL)
        {
            cout<<"|"<<temp->data<<;
        }

    }
    int iCount ()
    {
        return iCount;
    }
};
int main()
{
    queue qobj;
    int iRet = 0;

    qobj.enqueue(101);
    qobj.enqueue(51);
    qobj.enqueue(21);
    qobj.enqueue(11);

    qobj.Display();
    iRet = qobj.Count();
    cout<<"Number of elements are :"<<iRet <<"\n";

    qobj.Display();
    iRet = qobj.Count();
    cout<<"removed of elements are :"<<iRet <<"\n";

    qobj.Display();
    iRet = qobj.Count();
    cout<<"Number of elements are :"<<iRet <<"\n";

    return 0;
}