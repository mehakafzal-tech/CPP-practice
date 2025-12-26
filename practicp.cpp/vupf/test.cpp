#include <iostream>
using namespace std;
int main()
{

    int id = 240418205;
    // give first fout digits
    for (int i = 0; i < 5; i++)
    {
        id = id / 10;
    }
    cout<<id;
    return 0;
}