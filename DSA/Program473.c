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

    obj1.data =11;              //pahilya poracha shirt vr lihl-->11
    obj1.data =21;              //dusrya poracha shirt vr lihl-->21
    obj1.data =51;              //tisryaa poracha shirt vr lihl-->51

    obj1.next = &obj2;         //pahilya mulacha hath dusrya cha khandya vr thevla
    obj2.next = &obj3;          //dusrya mulacha hath tisrya cha khandya vr thevla
    obj3.next = NULL;           //tisrya mulacha hath khishyaat

    return EXIT_SUCCESS;
}