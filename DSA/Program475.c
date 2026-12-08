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


    obj1.data =11;           //head-->data=11   
    obj2.data =21;           //head-->next = 200  , head-->next-->21   
    obj3.data =51;           //head-->next-->next=300 , head-->next-->next-->data=51;

    obj1.next = &obj2;         
    obj2.next = &obj3;          
    obj3.next = NULL;
      
    head = &obj1;               //address of first studenet

    printf("%d\n",head->data);
    printf("%d\n",head->next->data);
    printf("%d\n",head->next->next->data);

    return EXIT_SUCCESS;
}