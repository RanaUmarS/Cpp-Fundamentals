#include<iostream>
using namespace std;
int findLargestNumber(int arr[],int n)
{
	int max=arr[0];
	for(int i=1; i<=n; i++)
	{
	 if(arr[i] > max)
	 {
	 max = arr[i];
	 }
	}
	return max;
}
main()
{
	int n;
	cout << "Enter the number of elements : " ;
	cin >> n;
	int arr[n];
	cout << "Enter " << n << " numbers, one per line: " ;
	for (int i = 0; i < n; i++) 
        {
        cin >> arr[i];
        }
	cout << "The Largest Number is: " << findLargestNumber(arr,n);
}
