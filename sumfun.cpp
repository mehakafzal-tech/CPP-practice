#include<iostream>
using namespace std ;
int sum(int x1, int y1)
{
    int sum;
    sum=x1+y1;
    return sum;

}
int main(){
    int x,y;
    cout<<"Enter the value of first integer : "<<endl;
    cin>>x;
    cout<<"Enter the value of second integer : "<<endl;
    cin>>y;
    cout<<"The value of sum od two varibales are : "<<sum(x,y)<<endl;
    if (sum(x,y)/sum(x,y)==1)
    {
       cout<<"Yes! the sum of two integers are a prime number : "<<sum(x,y)<<endl;
    }
    

     return 0;
}