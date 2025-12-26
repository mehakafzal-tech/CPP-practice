#include <iostream>
using namespace std;
int main()
{
    char arr[31] = {"JustMoveAndDontWalkAround"};
    string sen;
    cout << arr << endl;
    sen = arr;
    for (int i = 0; i <31; i++)
    {
        if (sen[i] >= 'A' && sen[i] <= 'Z') 
        {

            cout<< "  " << sen[i] ;
        }
        if (sen[i] >= 'a' && sen[i] <= 'z')
        {
            cout<<sen[i];
        }
        
        
    }

    return 0;
}