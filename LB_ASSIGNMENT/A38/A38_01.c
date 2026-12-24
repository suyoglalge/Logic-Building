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
    while(first != NULL)
    {
        printf("%d -> ", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

void ReverseElement(PNODE first)
{
    int iDigit = 0;
    int iRev = 0;

    while(first != NULL)
    {
        iRev = 0;

        while(first->data != 0)
        {
            iDigit = first->data % 10;
            iRev = (iRev * 10) + iDigit;
            first->data = first->data / 10;
        }

        first->data = iRev;

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 123);
    InsertFirst(&head, 456);
    InsertFirst(&head, 789);

    printf("Original Linked List:\n");
    Display(head);

    ReverseElement(head);

    printf("After reversing each element:\n");
    Display(head);

    return 0;
}
