#include<iostream>
using namespace std;
float Perimeter(char a, float value)
{   
    int result;
    if(a == 's')
    {
     result= 4*value;
    }
    else if(a == 't')
    {
     result =3*value;
    }
    else if(a == 'h')
    {
     result =6*value;
    }
    else if(a == 'c')
    {
     result =6.28*value;
    }

     return result;
}
int main()
{
    char a;
    cout << "Enter the shape (s for square,t for triangle, h for hexagon, c for circle):";
    cin >> a ;
    float value;
    cout << "Enter the value : ";
    cin >> value;
    cout << "THe perimeter is :" << Perimeter(a,value);
    return 0;
}
    