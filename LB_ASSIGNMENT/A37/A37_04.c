
#include<stdio.h>
#include<stdlib.h>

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
    newn->next = *first;

    *first = newn;
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("|%d|->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int SecondMaximum(PNODE first)
{
    int imax = first->data;
    int isecond = -1;

    while(first != NULL)
    {
        if(first->data > imax)
        {
            isecond = imax;
            imax = first->data;
        }
        else if(first->data > isecond && first->data != imax)
        {
            isecond = first->data;
        }

        first = first->next;
    }

    return isecond;
}

int main()
{
    PNODE head = NULL;
    int iret = 0;

    InsertFirst(&head,10);
    InsertFirst(&head,17);
    InsertFirst(&head,11);
    InsertFirst(&head,21);
    InsertFirst(&head,7);
    InsertFirst(&head,13);
    InsertFirst(&head,2);

    Display(head);

    iret = SecondMaximum(head);

    printf("Second maximum element is : %d\n",iret);

    return EXIT_SUCCESS;
}
