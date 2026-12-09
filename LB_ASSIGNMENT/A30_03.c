#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Check(int Arr[] , int iValue , int newno)
{

    int icnt=0 , index=-1;

    for(icnt=0 ; icnt<iValue ; icnt++)
    {
        if(Arr[icnt]==newno)
        {
            index = icnt;
        }
    }

    return index;
}

int main()
{
    int iNo=0;
    int *ptr = NULL;
    int icnt=0;
    int iret=0;
    int cno=0;

    printf("Enter the number of elemeent you want to print:");
    scanf("%d",&iNo);

    ptr = (int*)malloc(sizeof(int)*iNo);

    printf("Enter the elements:");

    for (icnt=0 ; icnt<iNo ; icnt++ )
    {
        scanf("%d\n",&ptr[icnt]);
    }

    printf("Enter the number to check whether is it present or not:");
    scanf("%d",&cno);

    iret =  Check(ptr , iNo , cno);

    if(iret != -1)
    {
         printf("First occurrence index is: %d", iret);
    }
    else
    {
          printf("Number is not present");
    }
    

    return EXIT_SUCCESS;
}