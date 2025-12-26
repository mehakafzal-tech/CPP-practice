 #include<iostream> 
using namespace std;
int main()
{
    float quantity, totalcost, cost = 100;
    cout<< "enter the quantity";
    cin >> quantity;
    totalcost = quantity * cost;
    if (totalcost > 1000)
    {
        totalcost = totalcost * 0.9  ;
    }

    cout << "the total cost is :" << totalcost << endl;
    return 0;
    
}