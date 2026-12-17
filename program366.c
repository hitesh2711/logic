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
void InsertAtPos(PPNODE head,PPNODE tail,int no,int ipos) 
{
    int iCount = 0;
    int i = 0;

    PNODE newn = NULL;
    PNODE temp = NULL;

    iCount = count(*head,*tail);

    if((ipos <1) || (ipos >iCount +1))
    {
        printf("invalid position\n");
        return;
    }
    if(ipos == 1)
    {
        InsertFirst(head,tail,no);
    }
    else if(ipos == iCount +1)
    {
        InsertLast(head,tail,no);
    }
    else 
    {
        newn= (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = *head;

        for(i = 1;i<ipos-1;i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteFirst(PPNODE head,PPNODE tail) 
{
    if(*head == NULL && *tail == NULL)
    {
        return;
    }
    else if(*head == *tail)
    {
        free(*head);
        *head = NULL;
        *tail = NULL;
    }
    else{
        *head = (*head)->next;
        free((*tail)->next);

        (*tail)->next = *head;
        (*head)->prev=*tail;

    }
}
void DeleteLast(PPNODE head,PPNODE tail) 
{
      if(*head == NULL && *tail == NULL)
    {
        return;
    }
    else if(*head == *tail)
    {
        free(*head);
        *head = NULL;
        *tail = NULL;
    }
    else
    {
        *tail = (*tail )->prev;
        free((*tail)->next);

        (*tail)->next = *head;
        (*head)->prev = *head;
    }
}
void DeleteAtPos(PPNODE head,PPNODE tail ,int ipos) 
{
    
    int iCount = 0;
    int i = 0;

    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = count(*head,*tail);

    if((ipos <1) || (ipos >iCount ))
    {
        printf("invalid position\n");
        return;
    }
    if(ipos == 1)
    {
        DeleteFirst(head,tail);
    }
    else if(ipos == iCount +1)
    {
        DeleteLast(head,tail);
    }
    else 
    {
        temp = *head;
        for(i = 1;i<ipos -1;i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next;
        temp->next->prev = temp;
        free(target);


    }
}

void Display(PNODE head,PNODE tail) 
{
    if(head == NULL && tail == NULL)
    {
        printf("Linked list is empty\n");
        return;
    }
    do
   {
      printf("|%d|<=>",head->data);
        head = head->next;
       
   } while(head != tail->next);
    printf("\n");
}
void Count(PNODE head,PNODE tail)
{
    return ;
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
    InsertAtPos(&first,&last,75,4);

    Display(first,last);
    iRet =count(first,last);
    printf("number of elements%d\n",iRet);
  
    DeleteAtPos(&first,&last,4);
    
    Display(first,last);
    iRet =count(first,last);
    printf("number of elements%d\n",iRet);
  
    return 0;
}