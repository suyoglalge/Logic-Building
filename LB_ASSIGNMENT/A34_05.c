
#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    int iDigit = 0;
    static int ifact = 1;

    if(inumber != 0)
    {
        iDigit = inumber % 10;

        ifact = ifact * iDigit;

        inumber = inumber / 10;

        Count(inumber);
    }
    else
    {
        printf("Product of digits is: %d\n",ifact);
    }
}

int main()
{
    int iNo;

    printf("Enter the number: ");
    scanf("%d",&iNo);

    Count(iNo);

    return EXIT_SUCCESS;
}
