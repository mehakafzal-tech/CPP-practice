#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   //for seed and time
using namespace std;

int inputarray(int arr[], bool used[], int num)
{
    int value;
    int randomindex;
    for (int j = 0; j < num; j++)
    {
        cout << "enter value of array " << (j + 1) << ": ";
        cin >> value;

        do
        {
            randomindex = rand() % num;

        } while (used[randomindex] == true);

        arr[randomindex] = value;
        used[randomindex] = true;
    }
    return 0;
}
void displayarray(int arr[], int num)
{

    cout << "Array with values in random positions: ";
    for (int k = 0; k < num; k++) // teling the index to print
    {
        cout << arr[k] << " ";
    }
    cout << endl;
}
void countfrequency(int arr[], int num)
{
    bool viewed[num] = {false}; // intialize every element or index created bu num i.e 5 as false
    for (int i = 0; i < num; i++)
    {
        if (viewed[i] == true)
        {
            continue;
        }

        int count = 1;                    // its count not cout<<
        for (int j = i + 1; j < num; j++) // check the numbers to be counted
        {
            if (arr[j] == arr[i])
            {
                count++;
                viewed[j] = true;
            }
        }
        cout << arr[i] << " apperes " << count << " times" << endl;
    }
}

int countfrequency(int arr[], int num, int num1)
{

    int count = 0;
    for (int i = 0; i < num; i++)
    {
        if (num1 == arr[i])
        {
            count++;
        }
    }
    return count;
}

int main()
{
    cout << "hello" << endl;

    srand(time(0));
    int num; // num is aray size
    cout << "enter the size  of array : ";
    cin >> num;

    int arr[num];
    bool used[num];

    for (int i = 0; i < num; i++) // intializ every index as false
    {
        used[i] = false;
    }

    inputarray(arr, used, num);
    displayarray(arr, num);
    countfrequency(arr, num);
    int num1;
    cout<<"enter the number of which you want frequency of : "<<endl;
    cin>>num1;
  cout << "frequency of the number " <<num1 <<" is: " << countfrequency(arr, num, num1);

    return 0;
}
