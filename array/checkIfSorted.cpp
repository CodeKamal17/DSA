// to check if the array is sorted or not
#include<iostream>
#include<vector>
using namespace std;
bool isSortedAscending(vector <int> &arr, int n)
{
	for(int i = 1; i<n; i++)
	{
		if(arr[i]<arr[i-1])
		{
			return false;
		}
	}
	return true;
}
bool isSortedDescending(vector <int> &arr, int n)
{
	for(int i = 1; i<n; i++)
	{
		if(arr[i]>arr[i-1])
		{
			return false;
		}
	}
	return true;
}
int main()
{
		int size;
	cout<<"Enter the size of an array: ";
	cin>>size;
	vector<int> arr(size);
	cout<<"Enter the array: "<<endl;
	for(int i=0; i<size; i++)
	{
		cin>>arr[i];
	}
	if(isSortedAscending(arr, size) || isSortedDescending(arr, size))
	{
		cout<<"Yes Sorted !!"<<endl;
	}
	else
	{
		cout<<"Not Sorted !!"<<endl;
	}
	return 0;
	
}
