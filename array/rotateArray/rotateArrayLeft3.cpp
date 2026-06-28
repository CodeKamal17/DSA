// Left rotate array by k places (optimal way)
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> rotateleft(vector<int> &arr, int n, int d)
{
    d = d % n;

    reverse(arr.begin(), arr.begin()+d); 
    reverse(arr.begin()+d, arr.end()); 
    reverse(arr.begin(), arr.end());
    return arr;

     // if arr is normal int or void type we can simply do :
     // reverse(arr, arr+d); 
     // reverse(arr+d, arr+n); 
     // reverse(arr, arr+n);
}
int main()
{
    int n;
    cout<<"Enter the array size: ";
    cin>>n;

    vector<int> arr(n);
    cout<<"Enter the array: "<<endl;
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    cout<<"Array is: "<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int d;
    cout<<"Enter the number of places by which you want to rotate array: ";
    cin>>d;
    
    cout<<"Rotated array is: "<<endl;
    vector<int> rotated_arr = rotateleft(arr, n, d);
    for(int i=0; i<n; i++) {
        cout<<rotated_arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}