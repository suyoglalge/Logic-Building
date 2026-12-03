#include<iostream>
using namespace std;

double Addition(double iNo1 ,double iNo2)
{
    double iAns=0;

    iAns = iNo1 + iNo2;

    return iAns;
}

int main()
{
    double iValue1 =0;
    double iValue2=0;
    double iRet=0;

    cout<<"Enter first number :\n";
    cin>>iValue1;

    cout<<"Enter secont number :\n";
    cin>>iValue2;

    iRet = Addition(iValue1 , iValue2);

    cout<<"Addition of two number is :"<<iRet<<"\n";

    return EXIT_SUCCESS;
}
