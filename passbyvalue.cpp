#include <iostream>
using namespace std;
// struct resultOfSwap
// {
//      float x1, y1;
// };
void swap(float &x, float &y) // resultOfSwap &obj
{
     float temp = 0;
     temp = x;
     x = y;
     y = temp;
     // obj.x1 = x;
     // obj.y1 = y;
}

int main()
{

     float x = 0, y = 0;
     // resultOfSwap obj;
     cout << "Enter the value of first float number  : " << endl;
     cin >> x;
     cout << "Enter the value of second float number : " << endl;
     cin >> y;
     // // obj will be modified inside the function

     // cout << "The values before swap was :  " << x << " and " << y << endl;
     //  swap(x, y, obj);

     //      cout <<"After swap : " << obj.x1 << " and " << obj.y1 << endl;
     swap(x, y);
     cout << "The swap value was :  " << x << " and " << y << endl;

     return 0;
}