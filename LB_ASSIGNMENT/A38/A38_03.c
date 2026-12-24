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

void Product(PNODE first)
{
    int iDigit = 0;
    int iProduct = 1;   //IMP

    while(first != NULL)
    {
        while(first->data != 0)
        {
            iDigit = first->data % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            first->data = first->data / 10;
        }

        first = first->next;
    }

    printf("Product of all digits is: %d\n", iProduct);
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 123);
    InsertFirst(&head, 405);
    InsertFirst(&head, 26);

    printf("Linked List:\n");
    Display(head);

    Product(head);

    return 0;
}