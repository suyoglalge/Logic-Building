#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    static int imin=10;        //vvimp
    int iDigit=0;

    if(inumber!=0)
    {
        iDigit = inumber %10;
        if(iDigit<imin)
        {
            imin = iDigit;
        }
        inumber = inumber/10;

        Count(inumber);
    }
    else
    {
        printf("The largesst digit is :%d\n",imin);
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