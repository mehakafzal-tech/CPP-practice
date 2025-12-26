#include<iostream>
using namespace std ;
int main()
{   int num;
   for (int  i = 5; i >= 1; i--)  
   {
    for (int j = 1; j <= (2 * i - 1); j += 2) // 5, 5 <= 9
    {
      cout<<j;                           // 1*3*5*7*9
      if (j <(2 * i - 1))
      {
        cout<<"*";
      }
      
    }
    cout<<endl;
   }
   
    
     return 0;
}