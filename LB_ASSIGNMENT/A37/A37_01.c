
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
    PNODE newn;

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
        printf("|%d|->", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

bool CheckPerfect(int ino)
{
    int icnt = 0;
    int isum = 0;

    if(ino <= 1)
    {
        return false;
    }

    for(icnt = 1; icnt <= ino/2; icnt++)
    {
        if(ino % icnt == 0)
        {
            isum = isum + icnt;
        }
    }

    return (ino == isum);
}

void DisplayPerfect(PNODE first)
{
    while(first != NULL)
    {
        if(CheckPerfect(first->data) == true)
        {
            printf("Perfect Number is : %d\n", first->data);
        }

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 10);
    InsertFirst(&head, 199);
    InsertFirst(&head, 111);
    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);
    InsertFirst(&head, 6);
    InsertFirst(&head, 28);

    Display(head);

    DisplayPerfect(head);

    return EXIT_SUCCESS;
}
