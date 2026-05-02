#include <iostream>
using namespace std;

void nextLetter(char input[]) 
{
    int i = 0;
    while (input[i] != '\0') 
    {
        if (input[i] >= 'a' && input[i] <= 'z') 
        {
            if (input[i] == 'z') 
            {
                input[i] = 'a';
            } 
            else 
            {
                input[i] = input[i] + 1; 
            }
        }
        i++;
    }
}

int main() 
{
    char text[100];
    cout << "Enter a string: ";
    cin >> text;     
    nextLetter(text);
    cout << "Output: " << text << endl;

    return 0;
}
