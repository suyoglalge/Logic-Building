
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

bool CheckPrime(int ino)
{
    int icnt = 0;

    if(ino <= 1)
    {
        return false;
    }

    for(icnt = 2; icnt <= ino/2; icnt++)
    {
        if(ino % icnt == 0)
        {
            return false;
        }
    }

    return true;
}

void DisplayPrime(PNODE first)
{
    printf("\nPrime Numbers are:\n");

    while(first != NULL)
    {
        if(CheckPrime(first->data) == true)
        {
            printf("%d ", first->data);
        }

        first = first->next;
    }

    printf("\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 10);
    InsertFirst(&head, 17);
    InsertFirst(&head, 11);
    InsertFirst(&head, 21);
    InsertFirst(&head, 7);
    InsertFirst(&head, 13);
    InsertFirst(&head, 2);

    Display(head);

    DisplayPrime(head);

    return EXIT_SUCCESS;
}
