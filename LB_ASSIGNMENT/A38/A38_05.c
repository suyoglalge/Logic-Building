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
    int largest = 0;
    int itemp = 0;

    while(first != NULL)
    {
        itemp = first->data;
        largest = 0;

        while(itemp != 0)
        {
            iDigit = itemp % 10;

            if(iDigit > largest)
            {
                largest = iDigit;
            }

            itemp = itemp / 10;
        }

        printf("largest digit in %d is %d\n", first->data, largest);

        first = first->next;
    }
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