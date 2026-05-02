#include <iostream>
#include <fstream>
using namespace std;

int countLines() 
{
    fstream file;
    file.open("D:\\PF\\Lab13\\task1.txt", ios::in);
    int lineCount = 0;
    string line;
    file >> line;
    while (getline(file, line)) 
    {
        lineCount++;
    }

    file.close();
    return lineCount;
}

int main() 
{
     
    int totalLines = countLines();
    cout << "The total number of lines in the file is: " << totalLines << endl;

    return 0;
}
