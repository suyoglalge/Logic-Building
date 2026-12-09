#include<stdio.h>
#include<stdlib.h>

void Summation(int Arr[] , int size)
{
    int icnt=0;

    for(icnt=0; icnt<size ; icnt++)
    {
      if((Arr[icnt]%5==0) && (Arr[icnt]%3==0))
      {
        printf("%d\t",Arr[icnt]);
      }
    }

}
int main()
{
    int *ptr=NULL;
    int iSize=0 , icnt=0;
    int iRet=0;

    printf("Enter number of element you want:\t");
    scanf("%d",&iSize);

    ptr=(int*)malloc(sizeof(int)*iSize);

    printf("Entr the elements:\n");
    for(icnt=0 ; icnt<iSize ; icnt++)
    {
        scanf("%d",&ptr[icnt]);
    }

    Summation(ptr , iSize);


    return EXIT_SUCCESS;
}