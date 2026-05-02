#include<iostream>
using namespace std;
int findGreatest(int a, int b, int c)
{
    int result;
    if(a>b && a>c)
    result = a;
    else if(b>c && b>a)
    result =b;
    else
    result =c;
    return result;
}
int main()
{
    int a,b,c;
    cout << "Enter first num:";
    cin >> a;
    cout << "Enter second num";
    cin >> b;
    cout << "Enter third num";
    cin >> c;

    cout << "The greatest number is:" << findGreatest( a, b, c);
    return 0;

}

