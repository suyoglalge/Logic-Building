#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t",iNo);
        Display(iNo-1);
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}
