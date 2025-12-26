#include <iostream>
using namespace std;
int main()
{
    int num;
    int upch = 65;
    int series = 6;
    cout << "enter a number : ";
    cin >> num;
    for (int c = 0; c < num; c++)
    {
        upch = 65;
        series = 6;
        for (int i = c; i < num; i++)
        {
            cout << char(upch) << " ";

            upch = upch + series;

            if (upch > 90)
            {
                // upch = 65 + (upch % 10) - 1;
                upch = 65 + (upch - 91); 
            }
            series = series - 1;
            if (series == 0)
            {
                series = 6;
            }
        }
        cout << endl;
    }
    return 0;
}