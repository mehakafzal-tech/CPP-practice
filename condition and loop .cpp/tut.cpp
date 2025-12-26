#include <iostream>
using namespace std;

int main()
{

    float lenght, widht;
    cout << "Enter the lenght and widht: ";

    cin >> lenght >> widht;

    if (lenght == widht)
    {
        cout << "this is a square";
    }
    else
    {
        cout << "this is not a square";
    }

    return 0;
}