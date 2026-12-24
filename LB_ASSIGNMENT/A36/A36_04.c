#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node * next;
}NODE , *PNODE , **PPNODE ;

void InsertFirst(PPNODE first , int ino)
{
    PNODE newn;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = ino;
    newn->next = NULL;

    if(*first==NULL)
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
    while(first!=NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("\n");
}

int LargestElement(PNODE first)
{
    int largest=0;

    while(first!=NULL)
    {
        if(first->data>largest)
        {
            largest = first->data;
        }

        first = first->next;
    }

    return largest;
}

int main()
{
    PNODE head = NULL;
    int iret=0;

    InsertFirst(&head,199);
    InsertFirst(&head,111);
    InsertFirst(&head,101);
    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);
    Display(head);

    iret =LargestElement(head);
    printf("Largest  element is :%d\n",iret);

    return EXIT_SUCCESS;
}