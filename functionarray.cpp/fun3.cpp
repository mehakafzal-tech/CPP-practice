#include <iostream>
using namespace std;
int arrl(int ro, int co)
{
    int arr[ro][co];
    int magicsum = 15;
    bool ismagic = true;

    for (int i = 0; i < ro; i++)
    {
        for (int j = 0; j < co; j++)
        {
            cout << "enter the value of you want to put in " << i + 1 << "  row " << " and  " << j + 1 << " coulmn";
            cin >> arr[i][j];
        }
        cout << endl;
    }

    for (int k = 0; k < ro; k++)
    {
        for (int l = 0; l < co; l++)
        {
            cout << arr[k][l] << "  ";
        }
        cout << endl;
    }

    for (int s = 0; s < ro; s++)
    {
        int sumrow = 0;
        for (int r = 0; r < co; r++)
        {
            sumrow = sumrow + arr[s][r];
        }
        cout << "the sum of row " << s + 1 << " is : " << sumrow << "  ";
        cout << endl;
        if (sumrow != magicsum)
        {
            ismagic = false;
            break;
        }
    }

    for (int p = 0; p < co; p++)     // 4 5  //0
    {                                // 6 7
        int sumcol = 0;              // 0
        for (int q = 0; q < ro; q++) // 0  //1
        {
            sumcol = sumcol + arr[q][p]; // 0=0+4  //4=4+arr[1][0]
        }
        cout << "the sum of coulmn " << p + 1 << " is : " << sumcol << "  ";
        cout << endl;
        if (sumcol != magicsum)
        {
            ismagic = false;
            break;
        }
    }
    int sumld = 0;
    cout << "the left diagonal numbers are :";

    for (int a = 0; a < co; a++)
    {

        for (int b = 0; b < ro; b++)
        {
            if (a == b)
            {
                cout << arr[b][a] << "  ";
                sumld = sumld + arr[b][a];
            }
        }
    }
    cout << endl;
    cout << "the sum ofleft dignol " << " is : " << sumld << "  " << endl;

    int sumrd = 0;
    cout << "the right diagonal numbers are :";
    for (int a = 0; a < co; a++)
    {

        for (int b = 0; b < ro; b++)
        {
            if (a + b == co - 1)
            {
                cout << arr[a][b] << "  ";
                sumrd = sumrd + arr[b][a];
            }
        }
    }
    cout << endl;
    cout << "the sum of right dignol " << " is : " << sumrd << "  " << endl;
    if (ro == 3 && co == 3 && ismagic == true && sumld == 15 && sumrd == 15)
    {
        cout << "your matrix  is  Lo Shu Magic Square" << endl;
    }
    else
    {
        cout << "this a simple matrix" << endl;
    }
    return 0;
}
int main()
{
    int row, col;
    
    cout << "enter array rows " << endl;
    cin >> row;
    cout << "enter array coulmn  " << endl;
    cin >> col;

    arrl(row, col);

    return 0;
}