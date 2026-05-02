#include<iostream>
using namespace std;
void Reverse(string word)
{
    int x=0;
	for(int i=0; word[i]!='\0'; i++)
	{
	 x++;
	}
    cout << "Reversed Word is ";
    for(x; x>=0; x--)
    {
        cout<< word[x];
    }
}

main()
{
string word;
cout << "Enter any word : ";
cin >> word;
Reverse(word);
}
