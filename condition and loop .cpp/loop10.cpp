#include <iostream>
using namespace std;
int main()
{
    int num;
    string coulr1 = "white", coulr2 = "black";
    cout << "enter the numbers of rows " << endl;
    cin >> num;
    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= num; j++)
        {
            if ( (i+ j) % 2 == 0)
            {
                cout << coulr1;
                if (j < num)
                {
                    cout << ",";
                }
                else
                {
                    cout << ".";
                }
            }
            else
            {
                cout << coulr2;
                if (j < num)
                {
                    cout << ",";
                }
                else
                {
                    cout << ".";
                }
            }
        }
        cout << endl;
    }
    return 0;
}