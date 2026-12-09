#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Check(int Arr[] , int iValue , int newno)
{

    int icnt=0 , count=0;

    for(icnt=0 ; icnt<iValue ; icnt++)
    {
        if(Arr[icnt]==newno)
        {
            count++;
        }
    }

    return count;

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

    if(iret>0)
    {
        printf("The given elements contain:%d",cno);
    }
    else
    {
        printf("The given elements dont contain:%d",cno);
    }

    

    return EXIT_SUCCESS;
}