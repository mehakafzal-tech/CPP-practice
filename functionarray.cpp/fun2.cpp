#include <iostream>
using namespace std;

int main()
{
   string password;

   bool hasuppar = false, haslower = false, hasinteger = false, hasspecial = false, has6lenght = false,
        strong = false;
   // cout << "Disclaimer :" << "you should enter a strongr password. " << endl
   //      << "A strong password consist of " << endl
   //      << "atleast one upparcase letter, " << endl
   //      << "atleast one lowercse letter," << endl
   //      << "and atleast one special character ." << endl;
   while (strong == false)
   {

      cout << "enter a password: " << endl;
      cin >> password;

      if (password == "quit")
      {
         cout<<"the program is ended";
         return 0;
      }

      if (password.length() >= 6)
      {
         has6lenght = true;
      }
      {
         for (int i = 0; i < password.length(); i++)
         {

            if (password[i] >= 'A' && password[i] <= 'Z')
            {
               hasuppar = true;
            }
            else if (password[i] >= 'a' && password[i] <= 'z')
            {

               haslower = true;
            }
            else if (password[i] >= '0' && password[i] <= '9')
            {
               hasinteger = true;
            }
            else
            {
               hasspecial = true;
            }
         }

         if (has6lenght == false)

         {
            cout << "oops!your password must be longer  tha 6 digits" << endl;
         }

         if (hasuppar == false)
         {
            cout << "oops! you didn't enter a upparcase letter " << endl;
         }
         if (haslower == false)
         {
            cout << "oops! you didn't enter a lowercase letter " << endl;
         }
         if (hasinteger == false)
         {
            cout << "oops! you didn't enter a number letter " << endl;
         }
         if (hasspecial == false)
         {
            cout << "oops! you didn't enter a special letter " << endl;
         }

         if (hasuppar == true && haslower == true && hasinteger == true && hasspecial == true && has6lenght == true)
         {
            strong = true;
            cout << "your password is strong" << endl;
         }
      }
   }
   return 0;
}