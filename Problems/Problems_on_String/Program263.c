
#include<stdio.h>                       
#include<stdlib.h>

void CountFrequencyX(char *str)
{
    int iCountSmall=0 , iCountCapital=0 , iCountDigit=0 , iCountSpecial=0;

    while (*str!='\0')
    {
        if((*str>='a') && (*str<='z'))
        {
            iCountSmall++;
        }
        else if ((*str>='A') && (*str<='Z'))
        {
            iCountCapital++;
        }
        if((*str>= '0') && (*str<='9'))
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }
        *str++;
    }

    printf("Numbers of Capital are:%d\n",iCountCapital);
    printf("Numbers of Small are:%d\n",iCountSmall);
    printf("Numbers of Digit are:%d\n",iCountDigit);
    printf("Numbers of Special symbol are:%d\n",iCountSpecial);
    
}
int main()
{
    char Arr[100]={'\0'};
    int iRet=0;

    printf("ENter string:");
    scanf("%[^'\n']s",Arr);

     CountFrequencyX(Arr);
    return EXIT_SUCCESS;
}
