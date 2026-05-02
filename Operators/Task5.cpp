#include<iostream>
#include<string>
using namespace std;
float Payable(string day,string Month, double price)
{
     double discount;
     if(Month=="october")
     {
        if(day == "sunday")
        {
        discount-=0.10;
        price -= discount;
        }
        else if(day != "sunday")
        {
        discount-=0.05;
        price -= discount;
        }
     }  
     else
     {
      cout << "Haha! No discount for you.";
     }
     return price;
}
main()
{
    string day, string Month,float price;
    cout << "Enter the month : ";
    cin >> Month;
    cout << "Enter the day:";
    cin >> day;
    cout << "Enter the price :";
    cin >> price;
    
    cout << "The payable amount after the discount is :" << Payable(day,Month,price);
}
 
     
     