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

void DisplayPalindrome(PNODE first)
{
    int itemp = 0;
    int iDigit = 0;
    int iRev = 0;

    while(first != NULL)
    {
        itemp = first->data;
        iRev = 0;

        while(itemp != 0)
        {
            iDigit = itemp % 10;
            iRev = (iRev * 10) + iDigit;
            itemp = itemp / 10;
        }

        if(iRev == first->data)
        {
            printf("%d\n", first->data);
        }

        first = first->next;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 22);
    InsertFirst(&head, 789);
    InsertFirst(&head, 1331);
    InsertFirst(&head, 456);
    InsertFirst(&head, 121);

    printf("Linked List:\n");
    Display(head);

    printf("\nPalindrome elements are:\n");
    DisplayPalindrome(head);

    return 0;
}