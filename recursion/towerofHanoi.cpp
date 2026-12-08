// Tower of Hanoi Problem
#include<iostream>
using namespace std;
void toh(int n, char source, char destination, char auxiliary)
{
	if(n==1)
	{
		cout<<"Move "<<n<<" disk from "<<source<<" to "<<destination<<endl;
	}
	else
	{
		toh(n-1, source, auxiliary, destination);
		
		cout<<"Move "<<n<<" disk from "<<source<<" to "<<destination<<endl;
		
		toh(n-1, auxiliary, destination, auxiliary);
		
	}
	
}
int main()
{
	int n;
	cout<<"Enter the value of n: ";
	cin>>n;
	cout<<endl;
	toh(n, 'A', 'C', 'B');
	return 0;
}
