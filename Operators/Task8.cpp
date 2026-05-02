#include<iostream>
#include<string>
using namespace std;
int payable(int price, string month, string day)
{
    float discount;
    if(month == "october" || month == "march" || month=="august")
    {
       if(day=="sunday")
       {
       discount*=0.10;
       price=price-discount;
       }
       else
       {
       cout<<"Invalid.";
       }
    }
    if(month =="december" || month =="november")
    {
       if(day=="monday")
       {
       discount*=0.05;
       price=price-discount;
       }
       else
       {
       cout<<"Invalid.";
       }
    }
    else
    {
       cout << " NO discount.";
    }
       return price;
}
     
int main()
{
    string day;
    string month;
    int price;
    cout << "Enter the day : ";
    cin >> day;
    cout << " Enter the month :";
    cin >> month;
    cout << "Enter the price :";
    cin >> price;
    
    cout <<"The original price is :" << price;
    cout <<"The price after discount is:" << payable(price,month,day);
    return 0;
}