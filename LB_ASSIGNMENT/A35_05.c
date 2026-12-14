#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    int iDigit=0;
   static int newnum=0;

    if(inumber!=0)
    {
        iDigit = inumber %10;
        newnum = (newnum*10)+iDigit;
        inumber = inumber/10;

        Count(inumber);
    }
    else
    {
        printf("The largesst digit is :%d\n",newnum);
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