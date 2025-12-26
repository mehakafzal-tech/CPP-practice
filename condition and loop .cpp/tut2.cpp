#include<iostream>
using namespace std;
int main()
{
    int num1, num2;
    cout<<"enter two number ";
    cin>>num1 >>num2;
    if (num1>num2)
    {
        cout<<"the greater number is num1:\n "<<num1;

    }
    else if (num1<num2)
    {
        cout<<"the greater number is num2:\n "<<num2;
    }
    else
    {
      cout<<"both numbers are equal";
    }
    return 0;
}