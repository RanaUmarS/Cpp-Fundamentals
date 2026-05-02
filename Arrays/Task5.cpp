#include <iostream>
using namespace std;

bool isAlreadyEntered(int arr[], int size, int number) 
{
    for (int i = 0; i < size; i++) 
    {
        if (arr[i] == number) 
        {
            return true;  
        }
    }
    return false; 
}

int main()
{
    int n;    
    cout << "Enter the number of elements you want to input: ";
    cin >> n;

    int arr[n];  
    int size = 0;  
    while (size < n) 
    {
        int number;
        cout << "Enter a number: ";
        cin >> number;

        if (isAlreadyEntered(arr, size, number)) 
        {
            cout << "Already Entered" << endl;
        } 
        else 
        {
            arr[size] = number; 
            size++;  
        }
    }
    cout << "Unique numbers entered: ";
    for (int i = 0; i < size; i++) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
