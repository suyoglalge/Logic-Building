#include<stdio.h>
#include<stdlib.h>
#pragma pack(1)

struct node
{
    int data;                       
    struct node * next;             
};                                 
int main()
{
    
    struct  node obj1;
    struct  node obj2;
    struct  node obj3;

    struct node * head = NULL; 
    struct node *temp = NULL;
      
    obj1.data =11;              
    obj2.data =21;            
    obj3.data =51;          

    obj1.next = &obj2;         
    obj2.next = &obj3;          
    obj3.next = NULL;
      
    head = &obj1;   //PT SIR
    temp = head;   //COPY OF PT SIR ..so that sir can be safe

    printf("%d\n",temp->data);
    printf("%d\n",temp->next->data);
    printf("%d\n",temp->next->next->data);

    return EXIT_SUCCESS;
}