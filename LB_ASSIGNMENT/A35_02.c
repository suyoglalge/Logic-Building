#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    static int imax=0;
    int iDigit=0;

    if(inumber!=0)
    {
        iDigit = inumber %10;
        if(iDigit>imax)
        {
            imax = iDigit;
        }
        inumber = inumber/10;

        Count(inumber);
    }
    else
    {
        printf("The largesst digit is :%d\n",imax);
    }

}

int main()
{
    int iNo;

    printf("Enter the number :");
    scanf("%d",&iNo);

    Count(iNo);

    return EXIT_SUCCESS;
}