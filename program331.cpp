#include<iostream>

using namespace std;

struct node {
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

class SingltLL
{
    public:
    PNODE first;

    SingltLL()
    {
        first = NULL;
    }

    void InsertFirst(int no){}
    void InsertLast(int no){}
    void InsertAtPos(int no,int ipos){}
    void DeleteFirst(){}
    void DeleteLast(){}
    void DeleteAtPos(int ipos){}
    void Display(){}
    int count()
    {
        return 0;
    }
};

int main()
{
    SingltLL sobj;


    return 0;
}