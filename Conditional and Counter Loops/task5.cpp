#include<iostream>
using namespace std;

int digitSum(int num)
{
    int digits = 0;
    while(num != 0)
    {
        digits += num%10;
        num /= 10;
    }
    return digits;

}
main()
{
    int num,digits;
    cout << "Enter the number : ";
    cin >> num;
    cout << "The number of digits is " << digitSum(num);
}