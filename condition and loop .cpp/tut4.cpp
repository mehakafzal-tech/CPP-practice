#include <iostream>
using namespace std;

int main()

{

    float salary, bonus;
    int year;

    cout << "Enter your salary and years of work: " << endl;

    cin >> salary >> year;

    if (year >= 5)
    {
        bonus = salary * 0.05;
        salary += bonus;
        cout << "your salary after bonus is " << salary << endl;
    }
    else
    {
        cout << "your salary is " << salary;
    }

    return 0;
}