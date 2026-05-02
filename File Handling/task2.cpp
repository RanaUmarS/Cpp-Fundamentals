#include <iostream>
#include <fstream>
using namespace std;

int countCharacters() 
{
    fstream file;
    file.open("D:\\PF\\Lab13\\task1.txt", ios::in);
    
    if (!file) 
    {
        cout << "Failed to open the file." << endl;
        return -1;
    }
    int charCount = 0;
    char ch;

    while (file.get(ch)) 
    {
        charCount++;
    }
    file.close();
    return charCount;
}

int main() 
{
    int totalCharacters = countCharacters();
    if (totalCharacters != -1) 
        cout << "The total number of characters in the file is: " << totalCharacters << endl;
    
    return 0;
}