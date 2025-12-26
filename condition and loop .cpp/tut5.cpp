#include <iostream>
using namespace std;

int main()

{

    int age1, age2, age3;
    cout << "Enter the age of three peoples : ";

    cin >> age1 >> age2 >> age3;

    if (age1 > age2 && age1 > age3)
    {
        cout << "the older one is " << age1;
    }
    else if (age2 > age1 && age2 > age3)
    {
        cout << "the older one is " << age2;
    }
    else
    {

        cout << "the older one is " << age3;
    }

    return 0;
}