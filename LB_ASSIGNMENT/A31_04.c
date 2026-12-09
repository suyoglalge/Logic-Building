#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void Check(int Arr[] , int iValue)
{

    int icnt=0;

    for(icnt=0 ; icnt<iValue ; icnt++)
    {
        if(Arr[icnt]>=1000)
        {
            printf("%d\n",Arr[icnt]);
        }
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

    Check(ptr , iNo);

    

    return EXIT_SUCCESS;
}