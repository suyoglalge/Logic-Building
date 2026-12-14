#include<stdio.h>
#include<stdlib.h>

void Count(char*c)
{
    static int iCount=0;

    if(*c!='\0')
    {
        if(*c>='a' && *c<='z')
        {
            iCount++;
        }

        c++;
        Count(c);
    }
    else
    {
        printf("Number of Spaces are %d",iCount);
    }
}

int main()
{
    char Arr[40];

    printf("Enter the string:");
    scanf("%[^'\n']s",Arr);

    Count(Arr);

    return EXIT_SUCCESS;
}