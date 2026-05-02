#include <iostream>
using namespace std;
void reverse(int num, int arr[])
{
    for(int i= num-1; i>=0; i--)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

}
int main()
{
    int num;
    cout << "Enter number of elements : ";
    cin >> num;

    if(num <=0)
    {
    cout << "Invalid input.";
    return 0;
    }

    int arr[num];
    cout << "Enter" << num << "number of element : " << endl;
    for(int i =0; i < num ; i++)
    {
        cin >> arr[i];
    }

    cout << "Numbers in reverse order :";
    reverse(num,arr);

    return 0;
    
}
