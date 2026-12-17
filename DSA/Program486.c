#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)

typedef struct node
{
    int data;                       
    struct node * next;             
}NODE ,* PNODE , ** PPNODE;  

void InsertFirst( PPNODE first , int iNo )
{

}

void InsertLast( PPNODE last , int iNo )
{

}

int main()
{      
    PNODE head = NULL;      //pt teacher

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);        //11 21 51
 
    InsertLast(&head , 51);
    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);        //51 101 111 121

    return EXIT_SUCCESS;
}