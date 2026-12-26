#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;

}NODE ,* PNODE,** PPNODE ;

void InsertFirst(PPNODE first , int ino)
{

}

void InsertLast(PPNODE first , int ino)
{

}

void DeleteFirst(PPNODE first)
{

}

void DeleteLast(PPNODE first)
{}

void Display(PNODE first)
{

}

int count(PNODE first)
{
    return 0;
}

void InsertAtPos(PPNODE first , int ino , int ipos)
{
    
}
void DeleteAtPos(PPNODE first , int pos)
{

}
int main()
{
    PNODE head = NULL;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);
    
    return EXIT_SUCCESS;
}