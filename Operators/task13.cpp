#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;
float lowestPrice(int kilometers, string timeOfDay)
{
    float taxiPrice = 0.0, busPrice = 0.0, trainPrice = 0.0;

    if (timeOfDay == "day") 
    {
        taxiPrice = 0.70 + (0.79 * kilometers);
    }
    else if (timeOfDay == "night")
    {
        taxiPrice = 0.70 + (0.90 * kilometers);
    }

    if (kilometers >= 20) 
    {
        busPrice = 0.09 * kilometers;
    }
    else 
    {
        busPrice = -1;
    }

    if (kilometers >= 100) 
    {
        trainPrice = 0.06 * kilometers;
    } 
    else 
    {
        trainPrice = -1; 
    }

    float lowest = taxiPrice;
    if (busPrice != -1 && busPrice < lowest)
    {
        lowest = busPrice;
    }
    if (trainPrice != -1 && trainPrice < lowest)
    {
        lowest = trainPrice;
    }

    return lowest;
}

int main() 
{
    int kilometers;
    string timeOfDay;

    cout << "Enter number of kilometers: ";
    cin >> kilometers;
    cout << "Enter time of day (day/night): ";
    cin >> timeOfDay;

    float price = lowestPrice(kilometers, timeOfDay);
    cout << fixed << setprecision(2);
    cout << "The lowest price is: " << price << " EUR" << endl;

    return 0;
}
