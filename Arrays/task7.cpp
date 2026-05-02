#include<iostream>
using namespace std;

double calculateResistance(double arr[], int size)
{
    double total = 0;
    for(int i = 0; i < size; i++)
    {
        total += arr[i];
    }
    return total;
}

int main()
{
    int size;
    cout << "Enter the total number of resistances connected in series: ";
    cin >> size;
    double arr[size];  
    cout << "Enter " << size << " values of resistances, one per line: ";
    for(int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    cout << "The total resistance is: " << calculateResistance(arr, size) << endl;
    return 0;
}
