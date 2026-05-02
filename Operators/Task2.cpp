#include<iostream>
using namespace std;
int parity(int num)
{
   int sum=0;
   while(num>0)
   {
   sum+= num%10;
   num/=10;
   }
   return sum;
}

int main()
{
    int num;
    cout << "enter a 3 digit number :";
    cin >> num;
    
    parity(num)
    if (parity%2==0)
    cout << "True";
    else 
    cout << "False";
    return 0;
}