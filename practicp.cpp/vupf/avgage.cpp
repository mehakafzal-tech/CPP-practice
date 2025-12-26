#include <iostream>
using namespace std;
int main()
{
    int age1, age2, age3, age4, age5, age6, age7, age8, age9, age10;
    int total_age, avg_age;
    // taking students age

    cout << "Enter the age of student 1 : " << endl;
    cin >> age1;
    cout << "Enter the age of student 2 : " << endl;
    cin >> age2;
    cout << "Enter the age of student 3 : " << endl;
    cin >> age3;
    cout << "Enter the age of student 4 : " << endl;
    cin >> age4;
    cout << "Enter the age of student 5 : " << endl;
    cin >> age5;
    cout << "Enter the age of student 6 : " << endl;
    cin >> age6;
    cout << "Enter the age of student 7 : " << endl;
    cin >> age7;
    cout << "Enter the age of student 8 : " << endl;
    cin >> age8;
    cout << "Enter the age of student 9 : " << endl;
    cin >> age9;
    cout << "Enter the age of student 10 : " << endl;
    cin >> age10;
    // calculation all ages sum
    total_age = age1 + age2 + age3 + age4 + age5 + age6 + age7 + age8 + age9 + age10;
    // calculating average
    avg_age = total_age / 10;
    // displaying results
    cout << "The average age of all students are : " << avg_age << endl;
    return 0;
}
