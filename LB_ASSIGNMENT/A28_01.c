#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[] , int size)
{
    int icnt=0;
    int eSum=0;
    int oSum=0;

    for(icnt=0; icnt<size ; icnt++)
    {
      if(Arr[icnt]%2==0)
      {
        eSum = eSum+icnt;
      }
      else
      {
        oSum = oSum+icnt;
      }
    }

    return eSum-oSum;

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

    iRet = Summation(ptr , iSize);

    printf("The diffrence between summation of even number and summation of odd numbr is :%d\n",iRet);


    return EXIT_SUCCESS;
}