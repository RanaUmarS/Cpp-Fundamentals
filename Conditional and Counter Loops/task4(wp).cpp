#include <iostream>
using namespace std;
int Printsum()
{
    int n=1;
    int sum = 0;
    for(int i=1;i<=5;i++)
    {
        sum = sum + n;
    }
    return sum;
}

main()
{
    int total = Printsum();
    cout << total;
}
