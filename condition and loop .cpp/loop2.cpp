#include <iostream>
using namespace std;

int main()
{
  int n = 0, num = 0, num1 = 0, result = 0;
  cout << "enter your number : " << endl;
  cin >> num;      // 145
  num1 = num;      // 0= 145 // 145
  while (num1 > 0) // 145>0
  {
    n = num1 % 10;    // 0 = 145 %10 // 5
    num1 = num1 / 10; // 145 =145/10 // 45
    cout << "the last  digit  is: " << n << endl;
    int fact = 1;
    
    for (int i = 1; i <= n; i++)
    {
      fact = fact * i;
    }
    result = result + fact;
    cout << "the factorial is " << fact << endl;
  }

  cout << " the result of all the factorials is:" << result << endl;
  if (result == num)
  {
    cout << "your number is a strong number :) " << endl;
  }
  else
  {
    cout << "your number is not a strong number :( ";
  }

  return 0;
}
