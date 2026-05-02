#include<iostream>
using namespace std;
void PostMorterm(string word)
{
	for(int i=0; word[i]!='\0'; i++)
	{
	 cout << word[i] << " found is at position " << i << endl;
	}
}

main()
{
string word;
cout << "Enter any word : ";
cin >> word;
PostMorterm(word);
}
