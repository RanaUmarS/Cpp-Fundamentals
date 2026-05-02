#include <iostream>
using namespace std;

int frequencyChecker(int num, int digit) 
{
    int count = 0;
    while (num > 0) 
    {
        if (num % 10 == digit) 
        {
            count++;
        }
        num /= 10; 
    }
    
    return count;
}

int main() 
{
    int num, digit;
    cout << "Enter a num : ";
    cin >> num;
    cout << "Enter the digit you want to be checked : ";
    cin >> digit;
    cout << "The frequency will be : " << frequencyChecker(num,digit);
    return 0;

}    
