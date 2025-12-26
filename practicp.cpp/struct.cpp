#include <iostream>
using namespace std;
struct Student
{
    int id;
    char name[50];
    float marks;
} s1;

int main()
{

    // cout << "Enter the ID of the student :  " << endl;
    // cin >> s1.id;
    // cout << "Enter the name of the student : " << endl;
    // cin >> s1.name;
    // cout << "Enter the marks of the student : " << endl;
    // cin >> s1.marks;
    // cout << s1.id << endl
    //      << s1.name << endl
    //      << s1.marks << endl;
    // Student *ptr;
    // ptr = &s1;
    // // With pointer: ptr->name (shorthand for (*ptr).name
    // cout << ptr->id << endl;
    // cout << ptr->name << endl;
    // cout << ptr->marks << endl;
    Student Students[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter the ID of the student :  " << endl;
        cin >> Students[i].id;
        cout << "Enter the name of the student : " << endl;
        cin >> Students[i].name;
        cout << "Enter the marks of the student : " << endl;
        cin >> Students[i].marks;
    }

    for (int i = 0; i < 3; i++)
    {
        cout << Students[i].id << endl
             << Students[i].name << endl
             << Students[i].marks << endl;
    }
sizeof(Student);

    return 0;
}