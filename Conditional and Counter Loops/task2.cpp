#include<iostream>
using namespace std;
void Fibonacci(int l)
{
    int a = 0, b =1, nextterm;
    cout << "Fibonacci series: " << a << "," << b;

    for(int i=1; i < l-1; i++)
    {
        nextterm = a + b;
        cout << "," << nextterm;
        a=b;
        b = nextterm;
    }
    cout << endl;
}
main()
{
    int l;
    cout << "Enter the length :";
    cin >> l;

    if(l<2)
    {
        cout << "Length should be atleast 2." << endl;

    }
    else
    Fibonacci(l); 

}