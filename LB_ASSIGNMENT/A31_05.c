#include<stdio.h>
#include<stdlib.h>

void Check(int Arr[], int iValue)
{
    int icnt = 0;
    int iDigit = 0;
    int iSum = 0;
    int iNo = 0;

    for(icnt = 0; icnt < iValue; icnt++)
    {
        iNo = Arr[icnt];
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("Summation of digits of %d is: %d\n", Arr[icnt], iSum);
    }
}

int main()
{
    int iNo = 0;
    int *ptr = NULL;
    int icnt = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &iNo);

    if(iNo <= 0)
    {
        printf("Invalid number of elements\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(sizeof(int) * iNo);

    if(ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements:\n");

    for(icnt = 0; icnt < iNo; icnt++)
    {
        scanf("%d", &ptr[icnt]);
    }

    Check(ptr, iNo);

    free(ptr);

    return EXIT_SUCCESS;
}