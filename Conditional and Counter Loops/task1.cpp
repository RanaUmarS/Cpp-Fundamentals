#include <iostream>
using namespace std;
void Printtable(int num)
{
    for(int i=1;i<=10;i++)
    {
        cout << num << "*" << i << "=" << num*i << endl;
    }
}
main()
{
    int num;
    cout << "Enter the number : ";
    cin >> num;
    Printtable(num);
}