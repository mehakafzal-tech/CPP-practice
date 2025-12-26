#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   //for seed and time
using namespace std;
int main()
{
    char playagain;
    do
    {
        int num = 0, num1 = 0;
        bool correct = false;
        int counter = 5;
        srand(time(0));
        num = 1 + rand() % 100;
        // cout << num << endl;
        while (correct == false)
        {
            cout << "Guess a number that is in range of 1 to 100" << endl;
            cout << "You have only " << counter << " trials" << endl;
            cin >> num1;
            counter--;
            if (num1 < num)
            {
                cout << "Your number : " << num1 << " is lower" << endl;
            }
            else if (num1 > num)
            {
                cout << "Your number : " << num1 << " is higher" << endl;
            }
            else if (num1 == num )
            {
                cout << "Your number : " << num1 << " is correct" << endl;
                correct = true;
                cout << "win" << endl;
                cout << "HURRAY:)" << endl
                     << "You did this in  " << 5-counter << " trials" << endl;
            }
            else
            {
                cout << "invalid input" << endl;
            }
            // if (counter == 0)
            // {
            //     cout << "you loose" << endl;
            //     break;
            // }            
        }
        cout << "Do you want to play again ? " << endl
             << "answer only in (y/n)" << endl;
        cin >> playagain;
    } while (playagain == 'y' || playagain == 'Y');

    return 0;
}