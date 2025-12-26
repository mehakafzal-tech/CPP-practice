#include <iostream>
#include <cctype> // Required for isalpha
#include <string>
using namespace std;
int main()
{
    string sen;
    char arr[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    // char sp =' ';
    int chara = 0, symbol = 0, space = 0, vowel = 0, num = 0;
    cout << "Enter your statement " << endl;
    getline(cin, sen); // Read the entire sentence
    for (int i = 0; i < sen.size(); i++)
    {
        if (sen.find(arr))
        {
            vowel++;
        }
        if (isalpha(sen[i]))
        {

            chara++;
        }
        if (sen[i] >= '0' && sen[i] <= '9')
        {
            num++;
        }
        if (sen[i] == ' ')
        {
            space++;
        }

        else
        {
            symbol++;
        }
    }
    cout << "The total vowel in the sentence is : " << vowel << endl;
    cout << "The total chara in the sentence is : " << chara << endl;
    cout << "The total num in the sentence is : " << num << endl;
    cout << "The total space in the sentence is : " << space << endl;
    cout << "The total symbol in the sentence is : " << symbol << endl;

    return 0;
}