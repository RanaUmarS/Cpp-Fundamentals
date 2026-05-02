#include<iostream>
using namespace std;
int TotalDigit(int num)
{
    int count = 0;
    if(num == 0)
    {
        return 1;
    }
    if(num < 0)
    {
        num = -num;
    }
    while(num > 0)
    {
        num /=10;
        count ++;
    }
    return count;
    
}
main()
{
    int num;
    cout << "Enter any number : ";
    cin >> num;
    cout << "The number of digits is : " << TotalDigit(num);
}