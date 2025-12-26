#include <iostream>
using namespace std;
int main()
{
    int extracted_Id;  // extracted id means that id after removing two digits from left and two from right
    int burger_Price = 250, pizza_Price = 500, fries_Price = 150, sandwich_price = 200, coldDrink_Price = 100; // every price is per one
    int burger_Total, pizza_Total, fries_Total, sandwich_Total, coldDrink_Total, total_Bill, discount; //total of every dish after multiplying with quntitiy
    int burger_Qty, pizza_Qty, fries_Qty, sandwich_Qty, coldDrink_Qty; //Qty stands for quantity

    cout << "Name : Mehak Afzal" << endl;
    cout << "VU Id : bc240418205" << endl;
    cout << "Enter the VU ID numerical part only : ";
    cin >> extracted_Id;
    //remove two digits from right
    for (int i = 0; i < 2; i++)
    {
        extracted_Id = extracted_Id / 10;
    }
   //remove two digit from left
    extracted_Id = extracted_Id % 100000;
    cout << "Extracted middel five digits are : " << extracted_Id << endl;
    cout << "=== Welcome to C++ Cafe === " << endl;
    cout << "---- Menu ----" << endl;
    cout << "1. Burger     - Rs." << burger_Price << endl
         << "2. Pizza      - Rs." << pizza_Price << endl
         << "3. Fries      - Rs." << fries_Price << endl
         << "4. Sandwich   - Rs." << sandwich_price << endl
         << "5. Cold drink - Rs." << coldDrink_Price << endl;

    for (int i = 0; i < 5; i++)
    {
        switch (i)
        {
        case 0:

            burger_Qty = (extracted_Id / 10000);
            cout << "Burger (" << burger_Qty << " x Rs. " << burger_Price << ")=" << (burger_Qty)*burger_Price << endl;
            burger_Total = burger_Qty * burger_Price; 
            break;
        case 1:
            pizza_Qty = (extracted_Id / 1000) % 10;
            cout << "Pizza (" << pizza_Qty << " x Rs. " << pizza_Price << ")=" << (pizza_Qty)*pizza_Price << endl;
            pizza_Total = pizza_Qty * pizza_Price;
            break;
        case 2:
            fries_Qty = (extracted_Id / 100) % 10;
            cout << "Fries (" << fries_Qty << " x Rs. " << fries_Price << ")=" << (fries_Qty)*fries_Price << endl;
            fries_Total = fries_Qty * fries_Price;
            break;
        case 3:
            sandwich_Qty = (extracted_Id / 10) % 10;
            cout << "Sandwich (" << sandwich_Qty << " x Rs. " << sandwich_price << ")=" << (sandwich_Qty)*sandwich_price << endl;
            sandwich_Total = sandwich_Qty * sandwich_price;
            break;
        case 4:
            coldDrink_Qty = extracted_Id % 10;
            cout << "Cold drink (" << coldDrink_Qty << " x Rs. " << coldDrink_Price << ")=" << (coldDrink_Qty)*coldDrink_Price << endl;
            coldDrink_Total = (coldDrink_Qty)*coldDrink_Price;
            break;
        default:
            break;
        }
    }

    total_Bill = burger_Total + pizza_Total + fries_Total + sandwich_Total + coldDrink_Total;
    if (total_Bill > 5000)
    {
        cout << "Surprise you have unlocked a 10 % discunt " << endl;
        cout << "=== Final Bill ===" << endl;
        discount = (total_Bill * 10) / 100;
        cout << "Discount : " << discount << endl;
        total_Bill = total_Bill - discount;
        cout << "Net payable amount : " << total_Bill << endl;
    }
    else
    {

        cout << "Total bill : " << total_Bill << endl;
    }

    return 0;
}