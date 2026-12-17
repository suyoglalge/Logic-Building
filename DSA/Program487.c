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

void InsertLast( PPNODE first , int iNo )  //insert last sathi pn starting cha address deva lagto..bcoz it travels till the end
{

}

void Display(PNODE first ) //single pointer bcoz no change in LinkedList
{

}

int main()
{      
    PNODE head = NULL;      //pt teacher

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);        //11 21 51

    Display(head);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);        //51 101 111 121
 
    Display(head);

    return EXIT_SUCCESS;
}












//nazariya