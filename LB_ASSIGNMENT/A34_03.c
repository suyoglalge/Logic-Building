#include<stdio.h>
#include<stdlib.h>

void Count(char * ch)
{
    static int icount =0;
    if(*ch!='\0')
    {
        icount++;
        ch++;
        Count(ch);
    }
    else
    {
        printf("The total number of strings are :%d\n",icount);
    }

}

int main()
{
    char Arr[40];

    printf("Enter the string:");
    scanf("%[^''\n']s",Arr);

    Count(Arr);

    return EXIT_SUCCESS;
}