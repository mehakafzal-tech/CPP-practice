#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
    char upch, supch, tupch, fupch;
    int num;
    cout << "enter a number : ";
    cin >> num;
    for (int c = 0; c < num; c++)
    {

//for (int a = c ; a <num ; a++) // 2 2> 0
        {
            for (upch = 65; upch <= 86; upch++) // 65(A) 65<= 86
            {
                cout << upch << ",";        // A
                for (int i = 6; i > 0; i--) // 6 6>0  // 5 5>0
                {
                    upch = upch + i;     // 65(A) = 65+6 //71 // 71(G) = 71+5 //76
                    cout << upch << ","; // G  71 // L 76  // 86
                }
            }

            for (supch = 66; supch <= 81; supch++) // 66

            {
                cout << supch << ",";
                for (int n = 5; n > 0; n--) // 6
                {
                    supch = supch + n; // 65(A) = 65+6 //71
                    cout << supch << ",";
                }
            }
            for (int b = 1; b > 0; b--)
            {
                tupch = 87;
                cout << tupch << ",";
                fupch = 66;
                cout << fupch;
            }

            cout << endl;
        }
    }
    Sleep(2000);

    return 0;
}