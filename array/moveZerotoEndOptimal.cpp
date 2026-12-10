// Move Zeros to end (optimal)
#include<iostream>
#include<vector>
#include <algorithm> //for swap better to use this
using namespace std;

vector<int> moveZerotoEnd(vector<int> &arr, int n)
{
	int j = -1;
	
	// Find the first zero
	for(int i=0; i<n; i++)
	{
		if(arr[i]==0)
		{
			j=i;
			break;
		}
	}
	
	// Exit early if there are no zeros in the array
    if (j == -1) return arr;
    
    // Swap non-zero elements with the zero at index j
	for(int i=j+1; i<n; i++)
	{
		if(arr[i]!=0)
		{
			swap(arr[i], arr[j]);
			j++;
		}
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
