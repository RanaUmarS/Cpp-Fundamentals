#include <iostream>
#include <string>
using namespace std;
float totalIncome(string screeningType, int rows, int columns) 
{
    float pricePerTicket;

    if (screeningType == "Premiere") 
    {
        pricePerTicket = 12.00;
    } 
    else if (screeningType == "Normal")
    {
        pricePerTicket = 7.50;
    } 
    else if (screeningType == "Discount")
    {
        pricePerTicket = 5.00;
    }
    else 
    {
        cout << "Invalid screening type!" << endl;
        return 0.0;
    }

    int totalSeats = rows * columns;
    float totalIncome = totalSeats * pricePerTicket;
    
    return totalIncome;
}

int main() 
{
    string screeningType;
    int rows, columns;
    cout << "Enter screening type (Premiere/Normal/Discount): ";
    cin >> screeningType;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> columns;

    float income = totalIncome(screeningType, rows, columns);
    cout << "Total income from tickets: " << income << " EUR" << endl;

    return 0;
}
