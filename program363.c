#include<stdio.h>
#include<stdlib.h>

 typedef struct  node
{
    int data;
    struct node *next;
    struct node *prev;
} NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE head,PPNODE tail,int no) 
{
    PNODE newn = NULL;

    newn = (PNODE) malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((*head == NULL ) && (*tail == NULL))
    {
        *head = newn;
        *tail = newn;

    }
    else 
    {
        newn->next = *head;
        (*head)->prev = newn;
        (*head)->prev = *tail;
    }
    (*tail)->next = *head;
    (*head)->next = *tail;
    
}
void InsertLast(PPNODE head,PPNODE tail,int no) 
{
     PNODE newn = NULL;

    newn = (PNODE) malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if((*head == NULL ) && (*tail == NULL))
    {
        *head = newn;
        *tail = newn;

    }
    else
    {
        (*tail)->next = newn;
        newn->prev = *tail;

        *tail = newn;
    } 
    (*tail)->next = *head;
    (*head)->next = *tail;
   
}
void InsertAtPos(PPNODE head,PPNODE tail,int no) {}

void DeleteFirst(PPNODE head,PPNODE tail) {}
void DeleteLast(PPNODE head,PPNODE tail) {}
void DeleteAtPos(PPNODE head,PPNODE tail) {}

void Display(PNODE head,PNODE tail) 
{
    if(head == NULL && tail == NULL)
    {
        print("Linked list is empty\n");
        return;
    }
    do
    {
        printf("|%d|<=>",head->data);
        head = head->next;

    }  while(head != tail->next);
    printf("\n");

}

void Count(PNODE head,PNODE tail)
{
    return 0;
}
int main()
{
    PNODE first = NULL;
    PNODE last = NULL;
    int iRet = 0;
    InsertFirst(&first,&last,51);
    InsertFirst(&first,&last,21);
    InsertFirst(&first,&last,11);

    InsertLast(&first,&last,101);
    InsertLast(&first,&last,111);
    InsertLast(&first,&last,121);
    Display(first,last);
    iRet =count(first,last);


    return 0;
}