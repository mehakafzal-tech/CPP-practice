#include <iostream>
using namespace std;
int main()
{
    int num2 , sum = 1, n , totalsum=0 ;
    cout << "enter a number"; 
    cin >> n;  

    cout<<"series:  "  ;     
    
    for (int num2 = 0; num2 < n; num2++)
    {
       sum = sum + num2; 

       totalsum+=sum;  

       cout <<  sum ;

       if (num2!=n-1)
       {
         cout<<"   ,  ";
       }
       
    }
    cout<<endl;

    cout<<"total sum: "<<totalsum<<endl;

    return 0;
}
