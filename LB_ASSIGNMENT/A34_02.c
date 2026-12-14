
#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    int iDigit=0;
   static int isum =0;


    if(inumber!=0)
    {
        iDigit = inumber %10;
        isum = isum+iDigit;
        inumber = inumber/10;

        Count(inumber);
    }
    else
    {
        printf("The largesst digit is :%d\n",isum);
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