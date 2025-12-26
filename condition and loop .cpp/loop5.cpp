#include <iostream>
using namespace std;
int main()
{
    int  temp, num = 0, rem = 0, num1 = 0;
    cout << "enter a number " << endl;
    cin >> num;
    temp = num;

    if (num<0 )
    {
        cout<<"negative numbers cannot be palindrome"<<num<<endl;
    }
    
   else{

   
    while (num > 0)
    {
        rem = num % 10;
        num1 = num1 * 10 + rem;
        num = num / 10;
    }

    if (num1 == temp)
    {
        cout << "number is Palindrome " << num1 << endl;
    }
    else
    {
        cout << "number is not Palindrome " << num1 << endl;
    }
   }
    return 0;
}