
#include<stdio.h>
#include<stdlib.h>

void Count(int inumber)
{
    int icnt = 1;

    while(icnt <= inumber)
    {
        printf("%d\t*\t",icnt);
        icnt++;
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
