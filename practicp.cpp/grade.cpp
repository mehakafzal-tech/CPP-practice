#include <iostream>
using namespace std;
void calculation(int marks1, int marks2, int marks3) // stn stand for student number
{
    int totalscore, avg;

    totalscore = marks1 + marks2 + marks3;
    avg = totalscore / 3;
    cout << "Total score : " << totalscore << endl;
    cout << "Average : " << avg << endl;
    
    if (avg >= 80)
    {
        cout << "Grade : A :)" << endl;
    }

    else if (avg >= 70 && avg <= 79)
    {
        cout << "Grade : B :)" << endl;
    }

    else if (avg >= 60 && avg <= 69)
    {
        cout << "Grade : C :)" << endl;
    }

    else if (avg >= 50 && avg <= 59)
    {
        cout << "Grade : D :)" << endl;
    }

    else if (avg >= 40 && avg <= 49)
    {
        cout << "Grade : E :)" << endl;
    }
    else
    {
        cout << "Fail :(" << endl;
    }
}

int main()
{
    int n;

    cout << "Enter the total number of students in your class : " << endl;
    cin >> n;
    string name[n];
    int math[n], phy[n], com[n];
    ;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter students " << i + 1 << " name " << endl;
        cin >> name[i];
        cout << "Enter marks of three subject math,physics,computer for " << name[i] << " :" << endl;
        cin >> math[i] >> phy[i] >> com[i];
    }
    // int marks1 = 0, marks2 = 0, mark3 = 0;
    cout << "Result :" << endl;
    cout << "-----------------" << endl;

    for (int j = 0; j < n; j++)
    {
        cout << "Name: " << name[j] << endl;

        calculation(math[j], phy[j], com[j]);
    }

    return 0;
}