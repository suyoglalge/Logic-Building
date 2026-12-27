#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * next;

}NODE ,* PNODE,** PPNODE ;

//INSERT FIRST

void InsertFirst(PPNODE first , int ino)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data=ino;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first= newn;
    }
    else
    {
        newn->next=*first;
        *first = newn;
    }

}

//INSERT LAST

void InsertLast(PPNODE first , int ino)
{
    PNODE newn;
    PNODE temp;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data=ino;
    newn->next=NULL;

    if(*first==NULL)
    {
        *first= newn;
    }
    else
    {
        temp = *first;
        while(temp->next!=NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }

}

//DELETE FIRST

void DeleteFirst(PPNODE first)                              //*first = head
{                                                                          
    if(*first==NULL)            // IF LINKEDLIST IS EMPTY
    {
        return;                 //konich nhiy..jaa maghare
    }
    else if((*first)->next==NULL)   //IF LINKEDLIST CONTAINS ONE NODE 
    {
        free(*first);               //first student free kra
        *first=NULL;                //update pt sir
    }
    else                            //IF LINKEDLIST CONTAINS MORE THAN ONE NODE
    {
        PNODE temp =NULL;

        temp = *first;                  //temp mdhe ata head aahe..first student dhara
        *first = (*first)->next;        //head mdhe 2nd student ghala..first soda
        free(temp);                     //pahily student la free krun taka
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    if(*first==NULL)            // IF LINKEDLIST IS EMPTY
    {
        return;                 //konich nhiy..jaa maghare
    }
    else if((*first)->next==NULL)   //IF LINKEDLIST CONTAINS ONE NODE 
    {
        free(*first);               //first student free kra
        *first=NULL;                //update pt sir
    }
    else                            //IF LINKEDLIST CONTAINS MORE THAN ONE NODE
    {
        temp = *first;

        while(temp->next->next!=NULL)
        {
            temp = temp->next;              //last second la yeun thambl
        }

        free(temp->next);                   //last laa udavlaa
        temp->next=NULL;                    //ata je lastt la he tyacha hath khali kraa


    }
}

void Display(PNODE first)
{
    printf("Elements of the linkedlist are :\n");
    while(first!=0)
    {
        printf("|%d|->",first->data);
        first=first->next;
    }
    printf("NULL\n");
}


int count(PNODE first)
{
    int count=0;

    while(first!=0)
    {
        count++;
        first=first->next;
    }
    return count;
}

void InsertAtPos(PPNODE first , int ino , int ipos)
{
    int isize=0;
    int i=0; //for loop

    PNODE temp = NULL;                  //for storing temp first
    PNODE newn=NULL;                    //for new node 

    isize=count(*first);                //total elements store kele 

    if((ipos<1) || (ipos>isize+1))                                              //step 1
    {
        printf("invalid position:");
        return;
    }

    if(ipos==1)                                                                 //step2
    {
        InsertFirst(first,ino);
    }

    else if(ipos==isize+1)                                                          //step3 (isize+1)->means total element + one
    {
        InsertLast(first , ino);
    }

    else                                                                            //step4 MAIN
    {
        temp = *first;      //100

        newn =(PNODE) malloc(sizeof(NODE));

        newn->data=ino;                 //new node banavla
        newn->next=NULL;                //khishyat hath thevla

        for(i=1;i<ipos-1 ; i++)             //position cha ek ghar aadhi yeun thamba
        {
            temp = temp->next;
        }

        newn->next=temp->next;                      //new node la next node sobt connect kra nhi tr te lost hoil
        temp->next = newn;                          //adhi cha node la next sobt connect kra

    }   
}
void DeleteAtPos(PPNODE first , int pos)
{

}
int main()
{
    PNODE head = NULL;
    int iret=0;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);

    Display(head);

    iret = count(head);
    printf("Number of nodes are: %d\n",iret);
    printf("\n\n");


    InsertLast(&head , 101);
    InsertLast(&head , 111);
     
    Display(head);

    iret = count(head);
    printf("Number of nodes are: %d\n",iret);

    DeleteFirst(&head);

    Display(head);

    iret = count(head);
    printf("Number of nodes are: %d\n",iret);

    InsertAtPos(&head , 105 , 5);
    Display(head);

    iret = count(head);
    printf("Number of nodes are: %d\n",iret);


    return EXIT_SUCCESS;
}