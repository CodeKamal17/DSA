// Union of two given sorted arrays (Brute force)
#include<iostream>
#include<vector>
#include<set>
using namespace std;
vector<int> unionArray(vector<int> &a, int n, vector<int> &b, int m)
{
	set<int> st;
	
	// Insert all elements from the first array
	for(int i=0; i<n; i++)
	{
		st.insert(a[i]);
	}
	
	// Insert all elements from the second array
	for(int i=0; i<m; i++)
	{
		st.insert(b[i]);
	}
	
	// Copy unique sorted elements from the set into temp
	vector<int> temp;
	for (set<int>::iterator it = st.begin(); it != st.end(); it++)
	{
    	temp.push_back(*it);
	}
	return temp;
}
int main()
{
	int size1, size2;
	cout<<"Enter the size of the first array: ";
	cin>>size1;
	vector<int> arr1(size1);
	
	cout<<"Enter array elements: "<<endl;
	for(int i=0; i<size1; i++)
	{
		cin>>arr1[i];
	}
	
	cout<<endl;
	cout<<"First Array is: "<<endl;
	for(int i=0; i<size1; i++)
	{
		cout<<arr1[i]<<" ";
	}
	cout<<endl;
	
	cout<<"\nEnter the size of the second array: ";
	cin>>size2;
	vector<int> arr2(size2);
	cout<<"Enter array elements: "<<endl;
	for(int i=0; i<size2; i++)
	{
		cin>>arr2[i];
	}
	cout<<endl;
	cout<<"Second Array is: "<<endl;
	for(int i=0; i<size2; i++)
	{
		cout<<arr2[i]<<" ";
	}
	cout<<endl;
	
	vector<int> arrUnion = unionArray(arr1, size1, arr2, size2);
	cout<<"\n Union of the array is: "<<endl;
	for(int i=0; i<arrUnion.size(); i++)
	{
		cout<<arrUnion[i]<<" ";
	}
	cout<<endl;
}
