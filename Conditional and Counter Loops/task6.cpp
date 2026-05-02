#include <iostream>
using namespace std;

int calculateGCD(int num1, int num2) 
{
    while (num2 != 0) 
    {
        int remainder = num1 % num2;
        num1 = num2;
        num2 = remainder;
    }
    return num1;
}

int calculateLCM(int num1, int num2, int gcd) 
{
    return (num1 * num2) / gcd;
}

int main()
{
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    int gcd = calculateGCD(num1, num2);
    int lcm = calculateLCM(num1, num2, gcd);

    cout << "GCD of " << num1 << " and " << num2 << " is: " << gcd << endl;
    cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm << endl;
    return 0;
}
