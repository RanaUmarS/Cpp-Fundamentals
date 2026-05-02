#include <iostream>
#include <fstream>
#include <windows.h>
using namespace std;

int Filecreation()
{
    fstream file;
    file.open("task3.txt", ios::out);
    if (!file) 
    {
        cout << "Error creating the file." << endl;
        return -1;
    }

    file << "s\n";
    file << "The sun peeked over the horizon,\n";
    file << "painting the sky in shades of orange and pink.\n";
    file << "Birds chirped cheerfully,\n";
    file << "welcoming the new day.\n";
    file << "Sarah sat on her porch,\n";
    file << "sipping a cup of steaming coffee.\n";
    file << "She took a deep breath,\n";
    file << "filling her lungs with the crisp morning air,\n";
    file << "and smiled as the world woke up around her.\n";

    file.close();
    cout << "File created and content written successfully." << endl;

    return 0;

}

int calculateFrequency() 
{
    fstream file;
    file.open("task3.txt", ios::in); 
    if (!file) 
    {
        cout << "Error opening the file." << endl;
        return -1;
    }

    char target;
    file >> target; 
    file.ignore();  
    int frequency;
    string line;

    while (getline(file, line)) 
    {
        int size=line.length();
        for (int i = 0; i < size; i++) 
        {
            char ch = line[i];
            if (ch == target || 
                (ch >= 'A' && ch <= 'Z' && ch + 32 == target) || 
                (ch >= 'a' && ch <= 'z' && ch - 32 == target)) 
            {
                frequency++;
            }
        }
    }

    file.close();
    return frequency;
}

int main() 
{
    system("cls");
    Filecreation();
    int result = calculateFrequency();

    if (result != -1) 
    {
        cout << "Frequency of the character: " << result << endl;
    }

    return 0;
}
