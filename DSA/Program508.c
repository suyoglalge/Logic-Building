//                                          DOUBLY LINKEDLIST

#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)
typedef struct node 
{
    int data;
    struct node *next;
    struct node *prev;                                          //$
}NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int ino)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));

    newn->prev=NULL;                                                //$
    newn->data=ino;
    newn->next=NULL;

    if(*first==NULL)   //LL is empty
    {
        *first=newn;
    }
    else             //*LL contains atleast one node
    {
        newn->next=(*first);
        (*first)->prev=newn;                                        //$
        *first=newn;
    }
}

void InsertLast(PPNODE first , int ino)
{
    PNODE newn=NULL;
    newn=(PNODE)malloc(sizeof(NODE));
    PNODE temp=NULL;
    int i=0;

    newn->prev=NULL;                                            //$
    newn->data=ino;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first=newn;
    }
    else
    {
        temp = *first;

        while(temp!=NULL)
        {
            temp = temp->next;   
        }
        temp->next=newn;
        newn->prev=temp;                                    //$
    }
}

void DeleteFirst(PPNODE first)
{}

void DeleteLast(PPNODE first)
{}

void Display(PNODE first)
{
    printf("The elements of the linkedlist are :\n");

    printf("NULL <->");

    while(first!=NULL)
    {
        printf("|%d|<->",first->data);
        first = first->next;
    }
    printf("Null\n");
}

int Count(PNODE first)
{ 
    int icount=0;
    while(first!=NULL)
    {
        icount++;
        first = first->next;
    }
    return icount;
}

void InsertAtPos(PPNODE first , int ino , int ipos)
{}

void DeleteAtPos(PPNODE first , int ipos)
{}

int main()
{
    PNODE head=NULL;
    int iret=0;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);

    Display(head);
    iret=Count(head);
    printf("Number of nodes are :%d\n",iret);

    return EXIT_SUCCESS;
}

//DRY POLICY: Dont repeat yourself  (boiler plate)