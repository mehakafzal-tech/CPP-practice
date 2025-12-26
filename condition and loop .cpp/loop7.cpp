#include <iostream>
using namespace std;
int main()
{
    int base, expo, res = 1; 
    cout << "enter base number: " << endl ;
    cin >> base;
    cout << "enter exponent number:   " << endl;
    cin>> expo;

    for (int i = 1; i <= expo; i++)
    {  
      res = res * base;
    }
    cout << "Result:  " << res;

    return 0;
}