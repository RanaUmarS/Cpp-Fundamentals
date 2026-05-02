#include<iostream>
using namespace std;
int greater_num(int num1, int num2)
{
    int result;
    if(num1>num2)
    {
    result = num1;
    }
    else
    {
    result = num2;
    }
    return result;
}

int main()
{
    int num1,num2;
    cout << " Enter the first number : ";
    cin >> num1;
    cout << "Enter the second number : ";
    cin >> num2;
    
    cout << "THe greater number is : " << greater_num(num1, num2);
    return 0;
}