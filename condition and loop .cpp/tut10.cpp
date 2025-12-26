#include <iostream>
using namespace std;
int main()
{
    int num, num1=0,rem=0;

    cout << "enter digits:  ";
    cin >> num;
 
    while (num>0)
    {
        rem=num%10;   
        num1=num1*10+rem;  
        num=  num/10;   
    }

    cout<<"Your number is reversed : "<<num1;

    return 0;
}