#include <iostream>
using namespace std;
int main()
{

    int age;
    char gender, martialstatus;

    cout << "enter your age, gender(M/F) and martial status(Y/N)" << endl;
    cin >> age >> gender >> martialstatus;
    if (gender == 'F')
    {
        cout << "employ will work only in urban area" << endl;
    }
    else if ((gender == 'M') && (age >= 20 && age <= 40))
    {
        cout << "employ can work anywhere" << endl;
    }
    else if ((gender == 'M') && (age >= 40 && age <= 60))
    {
        cout << "the employ will work only in urban area " << endl;
    }
    else
    {
        cout << "erorr";
    }

    return 0;
}