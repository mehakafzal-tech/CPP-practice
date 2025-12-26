#include <iostream>
#include <limits>  // For numeric_limits

using namespace std;

int main() {
    int number;
    
    while (1) {
        cout << "Please enter an integer: ";
        cin >> number;

        if (cin.peek()!='\n' ) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a valid integer." << endl;
        } else {
            break;
            
        }
    }

    cout << "You entered the integer: " << number << endl;

    return 0;
}
