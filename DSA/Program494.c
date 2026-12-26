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
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first==NULL)                    //if linked list is empty
    {
        *first = newn;                  //first student cha address head la sangitl
    }
    else                                //if ll contain atleast one node
    {

        newn->next = *first;             //new student cha hath..on first student
        *first = newn;                  //update sir's (head) value
    }
//                                      diagram-->vivek
}

void InsertLast( PPNODE first , int iNo )  //insert last sathi pn starting cha address deva lagto..bcoz it travels till the end
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first==NULL)                    //if linked list is empty
    {
        *first = newn;                  //first student cha address head la sangitl
    }
    else                                //if ll contain atleast one node
    {
        temp = *first;

        while(temp->next !=NULL)        //null cha ek block adhi thambel(300 la thambel)
        {
            temp = temp->next;
        }

        temp->next = newn;

    }
}

void Display(PNODE first ) //single pointer bcoz no change in LinkedList
{
    while (first!=NULL)                 //tithe jaun thambto(last node)
    {
        printf("|%d|=>",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int count=0;
    while (first!=NULL)     //not working
    {
        count++;
        first = first->next;
    }
    return count;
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