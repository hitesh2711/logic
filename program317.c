#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head,int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof (NODE));    //allocate the memory
    newn->data = no;                       //Initialise the member
    newn->next = NULL;                  

    if(*head == NULL)       //case 1(LL is empty)
    {
        *head = newn;
    }                
    else                   //case 2(LL contain atleast 1 node)
    {
        newn->next = *head;
        *head=  newn;

    }
}

void InsertLast(PPNODE head,int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof (NODE));    
    newn->data = no;                       
    newn->next = NULL;                  

    if(*head == NULL)       //case 1(LL is empty)
    {
        *head = newn;
    }                
    else     //case 2(LL contain atleast 1 node)
    {
       temp = *head;
       while(temp->next != NULL)
       {
        temp = temp->next;
       }
       temp->next = newn;

    }
}
void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d |->",head->data);
        head = head -> next;
    }
}
int count(PNODE head)
{
    int iCount = 0;

    while(head != NULL)
    {
        iCount++;
        head = head -> next;
    }
    return iCount;
}
void DeleteFirst(PPNODE head)
{
    PNODE temp = NULL;
    if(*head == NULL)
    {
        return;
    }
    else if((*head)-> next == NULL)
    {
        free(*head);
        *head = NULL;
    }
    else
    {
        temp = *head;
        *head = (*head)->next;
        free(temp);

    }
}
    void DeleteLast(PPNODE head)
{
    PNODE temp = NULL;
    if(*head == NULL)
    {
        return;
    }
    else if((*head)-> next == NULL)
    {
        free(*head);
        *head = NULL;
    }
    else
    {
        temp = *head;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next=NULL;
    
    }
       
}
void InsertAtPos(PPNODE head,int no,int ipos)
{
    int CountNode = 0;
    int i = 0;
    PNODE newn = NULL;
    PNODE temp = 0;


    CountNode = count(*head);

    if(ipos < 1 || ipos > CountNode+1) // filter 
    {
        printf("invalid position\n");
        return;
    }

    if(ipos == 1) // phela bhai ke dukan pa ||for first position 
    {
        InsertFirst(head,no);

    }
    else if(ipos == CountNode + 1) //dushre bhai  ka pas || for last position
    {
        InsertLast(head,no);

    }
    else  
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data;
        newn->next = NULL; 
        temp = *head;

        for(i = 1;i< ipos-1;i++)
        {
            temp = temp ->next;
        }
        newn->next = temp->next;
        temp->next =  newn;
    }
}


    void DeleteAtPos(PPNODE head,int ipos)
{
    int CountNode = 0;
    int i = 0;
    PNODE temp = NULL;
    PNODE target = 0;

    CountNode = count(*head);

    if(ipos < 1 || ipos > CountNode) // filter 
    {
        printf("invalid position\n");
        return;
    }

    if(ipos == 1) 
    {
        DeleteFirst(head);

    }
    else if(ipos == CountNode)
    {
        DeleteLast(head);

    }
    else  
    {
        
        temp = *head;

        for(i = 1;i<ipos -1;i++)
        {
            temp = temp ->next;
        }
        target = temp->next;
        temp->next = target->next->next;


    }

}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first,51);
    InsertFirst(&first,21);
    InsertFirst(&first,11);

    InsertLast(&first,101);
    InsertLast(&first,111);

   
    InsertAtPos(&first,75,4);

    Display(first);    
    iRet = count(first);
    printf("\n number of elements are:%d\n",iRet);

    DeleteAtPos(&first,4);
    Display(first);    
    iRet = count(first);
    printf("\n number of elements are:%d\n",iRet);



    return 0;
}