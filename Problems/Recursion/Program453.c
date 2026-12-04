#include<stdio.h>
#include<stdlib.h>

//Iteration using for:
void Display(int iNO)
{
    int icnt=0;

    icnt=1;

    while (icnt<=iNO)
    {
        printf("Jay Ganesh\n");
        icnt++;
    }
}
int main()
{
    Display(3);
    return EXIT_SUCCESS;
}

//while writing recurtion never write loop or iteration in display/method

//if recurtion dont stop then overflow occurs heap diagram

//recurtion's drawback is stackoverflow

//give options in interviw should i use recursion or loop