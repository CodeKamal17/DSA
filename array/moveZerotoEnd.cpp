// Move Zeros to end (Brute Force Method)
#include<iostream>
#include<vector>
using namespace std;

vector<int> moveZerotoEnd(vector<int> &arr, int n)
{
	vector<int> temp;
	
	// Store all non-zero elements in temp
	for(int i=0; i<n; i++)
	{
		if(arr[i]!=0)
		{
			temp.push_back(arr[i]);
		}
	}
	
	// Copy non-zero elements back to the front of arr
	for(int i=0; i<temp.size(); i++)
	{
		arr[i] = temp[i];
	}
	
	// Fill the remaining positions with 0
	for(int i=temp.size(); i<n; i++)
	{
		arr[i]=0;
	}
	return arr;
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
	cout<<"\n Array is: "<<endl;
	for(int i=0; i<size; i++)
	{
		cout<<arr[i]<<" ";
	}
	
	//calling function
	moveZerotoEnd(arr, size);
    cout << "\n Array after moving zeros to end is: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
	return 0;
	
}
