#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Check(int Arr[] , int iValue)
{

    int icnt=0;
    int min=Arr[0];
    int max=Arr[0];

    for(icnt=0 ; icnt<iValue ; icnt++)
    {
        if(Arr[icnt]>max)
        {
            max = Arr[icnt];
        }

        if(Arr[icnt]<min)
        {
            min = Arr[icnt];
        }
    }

    return max - min;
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

    iret =  Check(ptr , iNo);

    printf("The diffrence between largest and smallest is  :%d\n",iret);

    

    return EXIT_SUCCESS;
}