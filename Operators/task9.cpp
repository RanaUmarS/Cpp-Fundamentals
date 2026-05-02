#include <iostream>
#include <string>
using namespace std;

string checkTitle(int age, char gender) 
{
    if (gender == 'm') 
    {
        if (age >= 16) 
        {
            return "Mr.";
        } 
        else 
        {
            return "Master";
        }
    } 
     else if (gender == 'f') 
    {
        if (age >= 16) 
        {
            return "Ms.";
        } 
        else 
        {
            return "Miss";
        }
    }
    return "Invalid input";
}

int main() 
{
    int age;
    char gender;
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter gender (m/f): ";
    cin >> gender;

    string title = checkTitle(age, gender);
    cout << "The personal title is: " << title << endl;

    return 0;
}
