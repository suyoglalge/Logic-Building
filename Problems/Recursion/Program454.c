#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int icnt=0;
    
    icnt=1;

    if(icnt<=3)
    {
        printf("Jay Ganesh\n");
        icnt++;
        Display();              
    }
}
int main()
{
    Display(3);
    return EXIT_SUCCESS;
}


//if we want to write recurtion code then steps:
/*
    first write code in if--->

*/