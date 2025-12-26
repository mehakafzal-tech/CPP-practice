#include <iostream>
using namespace std;
int main()
{
    int r = 0; // r for rows
    cout << "enter the number of rows : " << endl;
    cin >> r;
    for (int i = 0; i < r; ++i)

    {
        for (int c = 0; c < r - i - 1; ++c) // 2,4
        {

            cout << " "; //
        }
        for (int s = 0; s < 2 * i + 1; ++s) // 0 ,0< 3
        {
            if (s == 0 || s == 2 * i)
            {

                cout << "*";
            }
            else
            {

                cout << " ";
            }
        }

      
    }
return 0;
}


