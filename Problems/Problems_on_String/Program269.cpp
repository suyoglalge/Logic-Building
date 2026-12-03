#include<iostream>
using namespace std;

double Addition(double No1 ,double No2)
{
    double Ans=0;

    Ans = No1 + No2;

    return Ans;
}

int main()
{
    double Value1 =0;
    double Value2=0;
    double Ret=0;

    cout<<"Enter first number :\n";
    cin>>Value1;

    cout<<"Enter secont number :\n";
    cin>>Value2;

    Ret = Addition(Value1 , Value2);

    cout<<"Addition of two number is :"<<Ret<<"\n";

    return EXIT_SUCCESS;
}
