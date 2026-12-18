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
    //logic
}

void Display(PNODE first ) //single pointer bcoz no change in LinkedList
{
    //logic
}

int Count(PNODE first)
{
    //logic
    return 0;
}
int main()
{      
    int iret = 0;
    PNODE head = NULL;      //pt teacher

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);        //11 21 51

    Display(head);

    iret = Count(head);
    printf("Number od nodes are:\n",iret);

    InsertLast(&head , 101);
    InsertLast(&head , 111);
    InsertLast(&head , 121);        //51 101 111 121

    Display(head);

    iret = Count(head);
    printf("Number of nodes are:\n",iret);

    return EXIT_SUCCESS;
}


//nazariya