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

void InsertFirst(PPNODE head,PPNODE tail,int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if((*head == NULL) && (*tail == NULL))    //LL is empty
    {
        *head = newn;
        *tail = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
    (*tail)->next = *head;       //common li ish line ko 

}
void InsertLast(PPNODE head,PPNODE tail,int no) 
{
     PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if((*head == NULL) && (*tail == NULL))    //LL is empty
    {
        *head = newn;
        *tail = newn;
    }
    else
    {
        (*tail)->next = newn;
        *tail = newn;
    }
    (*tail)->next = *head;
}


void DeleteFirst(PPNODE head,PPNODE tail)
{
    if((*head == NULL) && (*tail == NULL))
    {
        return;
    }
    else if(*head = *tail)
    {
        free(*head);
        *head = NULL;
        *tail = NULL;
    }
    else
    {
        *head = (*head)->next;
        free((*tail)->next);
        (*tail) = NULL;

    }
}
void DeleteLast(PPNODE head,PPNODE tail)
{
    PNODE temp = NULL;
    if((*head == NULL) && (*tail == NULL))
    {
        return;
    }
    else if(*head = *tail)
    {
        free(*head);    //free(*tail); both are same
        *head = NULL;
        *tail = NULL;
    }
    else
    {
        temp = *head;

        while(temp->next != *tail)
        {
            temp = temp -> next;
        }
        free(temp ->next);
        *tail = temp;
        (*tail)->next = *head;
    }
}


void Display(PNODE head,PNODE tail) 
{
    if(head == NULL && tail == NULL)    //filter jish ka lea paise dia hai
    {
        printf("LinkedList is Empty\n");
        return;
    }
    printf("elements of LinkedList are:\n");

    do
    {
        printf("|%d|->",head->data);
        head = head ->next;
    }while(head != tail->next);

    printf("\n");
    
}
int Count(PNODE head,PNODE tail) 
{
    int iCount = 0;

    if(head == NULL && tail == NULL)
    {
        return 0;
    }
    do
    {
        iCount++;
        head = head ->next;
    }while(head != tail->next);
    return iCount;
    
}
void InsertAtPos(PPNODE head,PPNODE tail, int no,int ipos) 
{
    int iCount =0;
    int i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;
    iCount = Count(*head,tail);

    if(ipos < 1 || ipos > iCount +1)
    {
        printf("Invalid Position\n");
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
    else{
        newn= (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;

        temp = *head;

        for(i = 1;i<ipos;i++)
        {
            temp = temp->next;
        }
        newn->next=temp->next;
        temp->next = newn;
    }

}
void DeleteAtPos(PPNODE head,PPNODE tail,int ipos)
{
    {
    int iCount =0;
    int i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;
    PNODE target = NULL;
    iCount = Count(*head,tail);

    if(ipos < 1 || ipos > iCount )
    {
        printf("Invalid Position\n");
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
    else{
        temp = *head;

        for(i = 1;i<ipos;i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next;
        free(target);
    }

}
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

    Display(first ,last);
    iRet = Count(first,last);

    printf("Number of elements are:%d\n",iRet);
    InsertAtPos(&first,&last,75,3);
    Display(first ,last);
    iRet = Count(first,last);

    printf("Number of elements are:%d\n",iRet);

    DeleteAtPos(&first,&last,3);
    Display(first ,last);
    iRet = Count(first,last);

    printf("Number of elements are:%d\n",iRet);
    return 0;
}