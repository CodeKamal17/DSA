// Linear Search
#include<iostream>
#include<vector>
using namespace std;
int linearSearch(vector<int> &arr, int n, int data)
{
	for(int i=0; i<n; i++)
	{
		if(arr[i]==data)
		{
			return i;
		}
	}
	return -1;
}
int main()
{
	int size;
	cout<<"Enter the size of the array: ";
	cin>>size;
	vector<int> arr(size);
	cout<<"Enter array elements: "<<endl;
	for(int i=0; i<size; i++)
	{
		cin>>arr[i];
	}
	int data;
	cout<<"Enter element to search: ";
	cin>>data;
	int k = linearSearch(arr, size, data);
	if(k==-1)
	{
		cout<<"Data not found !!"<<endl;
	}
	else
	{
		cout<<"Data found at "<<k<<" index"<<endl;
	}
	return 0;
}
