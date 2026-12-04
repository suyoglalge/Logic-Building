// 4dec "RECURSION IN C"
#include<stdio.h>
#include<stdlib.h>

//Iteration using for:
void Display(int iNO)
{
    int icnt=0;
    for(icnt =1 ; icnt<=iNO ; icnt++)
    {
        printf("Jay Ganesh\t");
    }
}
int main()
{
    Display(3);
    return EXIT_SUCCESS;
}