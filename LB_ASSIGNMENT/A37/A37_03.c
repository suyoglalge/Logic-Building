
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int ino)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = ino;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void Display(PNODE first)
{
    printf("Linked List:\n");

    while(first != NULL)
    {
        printf("|%d|->", first->data);
        first = first->next;
    }

    printf("NULL\n");
}
int Addition(PNODE first)
{
    int isum=0;

    while(first!=NULL)
    {
        if(first->data%2==0)
        {
            isum = isum+first->data;
        }
        first=first->next;
    }

    return isum;
}
int main()
{
    PNODE head = NULL;
    int iret=0;

    InsertFirst(&head, 10);
    InsertFirst(&head, 17);
    InsertFirst(&head, 11);
    InsertFirst(&head, 21);
    InsertFirst(&head, 7);
    InsertFirst(&head, 13);
    InsertFirst(&head, 2);

    Display(head);

    iret = Addition(head);
    printf("Addition of all even nummbers is :%d\n",iret);



    return EXIT_SUCCESS;
}
