#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void CountEven(int Arr[] , int iValue)
{
    int Count=0;
    int iCount=0;
    int Ocount=0;

    for(iCount =0 ; iCount<iValue ; iCount++)
    {
        if(Arr[iCount]==11)
        {
            Count++;
        }
    }

    if(Count>0)
    {
        printf("Given elements contain 11");
    }
    else
    {
        printf("Given elements does not contain 11");
    }

}

int main()
{
    int iNo=0;
    int *ptr = NULL;
    int icnt=0;
    int iret=0;

    printf("Enter the number of elemeent you want to print:");
    scanf("%d",&iNo);

    ptr = (int*)malloc(sizeof(int)*iNo);

    printf("Enter the elements:");

    for (icnt=0 ; icnt<iNo ; icnt++ )
    {
        scanf("%d\n",&ptr[icnt]);
    }
    CountEven(ptr , iNo);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}