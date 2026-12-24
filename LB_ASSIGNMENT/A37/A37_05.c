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
        printf("|%d|->", first->data);
        first = first->next;
    }

    printf("NULL\n");
}

int Addition(int ino)
{
    int iDigit = 0;
    int isum = 0;

    while(ino != 0)
    {
        iDigit = ino % 10;
        isum = isum + iDigit;
        ino = ino / 10;
    }

    return isum;
}

void DisplayAddition(PNODE first)
{
    int iRet = 0;

    while(first != NULL)
    {
        iRet = Addition(first->data);

        printf("Addition of digits of %d is : %d\n",
               first->data, iRet);

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 123);
    InsertFirst(&head, 456);
    InsertFirst(&head, 789);
    InsertFirst(&head, 1234);

    Display(head);

    DisplayAddition(head);

    return EXIT_SUCCESS;
}