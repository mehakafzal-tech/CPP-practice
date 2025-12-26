#include <iostream>
using namespace std;
int main()
{
    char arr[10];
    int count=0;
    cout << "Enter you name " << endl;
    cin >> arr;
    for (int i = 0; i < 10; i++)
    {
        if (arr[i] == '\0')
        {
           break;
        }
        count++;
    }
   

    for (int i = count; i >= 0; i--)
    {
        
        cout << arr[i];
    }

    return 0;
}