#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[] , int iValue)
{
    int Count=0;
    int iCount=0;
    int Ocount=0;

    for(iCount =0 ; iCount<iValue ; iCount++)
    {
        if(Arr[iCount]%2==0)
        {
            Count++;
        }
        else
        {
            Ocount++;
        }
    }

    return Count - Ocount;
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
    iret = CountEven(ptr , iNo);

    printf("%d\n",iret);

    return EXIT_SUCCESS;
}