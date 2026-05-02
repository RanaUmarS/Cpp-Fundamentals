#include <iostream>
using namespace std;

bool Same(int num1, int num2, int num3)
   {
    return (num1 == num2 && num2 == num3);
   }

int main()
{
    int num1, num2, num3;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Enter third number: ";
    cin >> num3;

    if (Same(num1, num2, num3))
{
        cout << "Yes, all the numbers are the same." << endl;
    } 
     else 
    {
        cout << "No, the numbers are not the same." << endl;
    }

    return 0;
}
