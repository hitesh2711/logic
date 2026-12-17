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
            cout<<"|"<<temp->data;
        }

    }
    int iCount ()
    {
        return iCount;
    }
};
int main()
{
    queue qobj1;
    queue qobj2;
    queue qobj3;

    qobj1.enqueue(5);
    qobj1.enqueue(7);
    qobj1.enqueue(10);

    qobj2.enqueue(2);
    qobj2.enqueue(15);

    qobj3.enqueue(23);
    qobj3.enqueue(67);
    qobj3.enqueue(75);
    qobj3.enqueue(50);
 
    return 0;
}