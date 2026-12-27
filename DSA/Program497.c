#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;

}NODE ,* PNODE,** PPNODE ;

void InsertFirst(PPNODE first , int ino)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data=ino;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first= newn;
    }
    else
    {
        newn->next=*first;
        *first = newn;
    }

}

void InsertLast(PPNODE first , int ino)
{
    PNODE newn;
    PNODE temp;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data=ino;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first= newn;
    }
    else
    {
        temp = *first;
        while(temp->next!=NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;

    }

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{}

void Display(PNODE first)
{
    printf("Elements of the linkedlist are :\n");
    while(first!=0)
    {
        printf("|%d|->",first->data);
        first=first->next;
    }
    printf("NULL\n");
}


int count(PNODE first)
{
    int count=0;

    while(first!=0)
    {
        count++;
        first=first->next;
    }
    return count;
}

void InsertAtPos(PPNODE first , int ino , int ipos)
{
    
}
void DeleteAtPos(PPNODE first , int pos)
{

}
int main()
{
    PNODE head = NULL;
    int iret=0;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);

    Display(head);

    iret = count(head);
    printf("Number of nodes are: %d\n",iret);
    printf("\n\n");


    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);
     
    Display(head);

    iret = count(head);
    printf("Number of nodes are: %d",iret);


    return EXIT_SUCCESS;
}