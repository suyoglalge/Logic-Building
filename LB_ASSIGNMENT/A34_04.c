#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    static int ifact = 1;

    if(inumber != 0)
    {
        ifact = ifact * inumber;

        inumber--;

        Count(inumber);
    }
    else
    {
        printf("Factorial is %d\n",ifact);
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