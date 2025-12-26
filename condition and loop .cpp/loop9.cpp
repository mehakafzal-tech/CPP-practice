#include<iostream>
using namespace std ;
int main()
{  int num;
  cout<<"enter a number :  ";
  cin>>num;
  if (num==0)
{
    cout<<"0";
}
else
{
    string binary = " ";
    while (num>0)
    {
       if (num%2 ==0)
       {
        binary = "0" +binary;
    
       }
       else{
           binary = "1" +binary; 
       }
       num= num/2;
        
    }
    cout<<"binary representation : " <<binary;
    
}
    
     return 0;
}