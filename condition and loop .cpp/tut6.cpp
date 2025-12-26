#include <iostream>
using namespace std;
int main()
{
    float totalclasses, attendedclasses, percentage;
    cout << "enter the total number of classes and the classes you have attended" << endl;
    cin >> totalclasses >> attendedclasses;
    {
        percentage = (attendedclasses / totalclasses) * 100;
    }

    cout << "youe percentage is " << percentage << "%" << endl;
    if (percentage >= 75)
    {
        cout << "you can sit in exam " << endl;
    }
    else
    {
        cout << "you can not sit in exam" << endl;
    }
}