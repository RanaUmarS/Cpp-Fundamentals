#include <iostream>
#include <fstream>
using namespace std;

void getStudentDetails(string names[], int ages[], float matricMarks[], float fscMarks[], float ecatMarks[], int size, int &count) 
{
    string userInput = "Yes"; 
    while (userInput != "No" && count < size) 
    {
        cout << "Name: ";
        cin >> names[count];
        cout << "Age: ";
        cin >> ages[count];
        cout << "Matric Marks: ";
        cin >> matricMarks[count];
        cout << "Fsc Marks: ";
        cin >> fscMarks[count];
        cout << "Ecat Marks: ";
        cin >> ecatMarks[count];
        count++;
        cout << "\nEnter 'No' to stop or any other key to continue: ";
        cin >> userInput;
    }
}

void saveToFile(string names[], int ages[], float matricMarks[], float fscMarks[], float ecatMarks[], int count, string fileName) 
{
    fstream file;
    file.open(fileName, ios::out); 
    
    for (int i = 0; i < count; i++) 
    {
        file << "Name: " << names[i] << endl;
        file << "Age: " << ages[i] << endl;
        file << "Matric Marks: " << matricMarks[i] << endl;
        file << "Fsc Marks: " << fscMarks[i] << endl;
        file << "Ecat Marks: " << ecatMarks[i] << endl << endl;
    }
    file.close();
}

main() 
{
    int size = 100; 
    string names[size];
    int ages[size];
    float matricMarks[size], fscMarks[size], ecatMarks[size];
    int count = 0;
    string fileName = "Student.txt";

    getStudentDetails(names, ages, matricMarks, fscMarks, ecatMarks, size, count);
    saveToFile(names, ages, matricMarks, fscMarks, ecatMarks, count, fileName);

}
