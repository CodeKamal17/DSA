//Stack operations implementation

#include<iostream>
using namespace std;
#define Max_Size 10
class Stack
{
	private:
		int top;
		int arr[Max_Size];
	public:
		Stack()
		{
			top = -1;
		}
		void push(int data);
	
		void pop();
		
		void display();
	
		void peek();
		
};
void Stack::push(int data)
{
			if(top == Max_Size-1)
			{
				cout<<"Stack overflow!"<<endl;
			}
			else
			{
				top++;
				arr[top] = data;
			}	
}
void Stack::pop()
{
			if(top == -1)
			{
				cout<<"Stack underflow!"<<endl;
			}
			else
			{
				cout<<"Popped element: "<<arr[top];
				top--;
			}
		}
void Stack::display()
{
			if(top == -1)
			{
				cout<<"Stack underflow!"<<endl;
			}
			else
			{
				for(int i=top; i>=0; i--)
				{
					cout<<arr[i]<<"\n";
				}
			}
		}

void Stack::peek()
{
			if(top == -1)
			{
				cout<<"Stack underflow!"<<endl;
			}
			else
			{
				cout<<"Top element: "<<arr[top]<<endl;
			}
		}


int main()
{
	Stack s;
	int choice, data;
	while(true)
	{
		cout<<"\n Stack Operation Menu \n";
		cout<<"\n 1.Push \n 2.Pop \n 3.Display \n 4.Peek \n 5.Exit \n";
		cout<<"Enter your choice: ";
		cin>>choice;
		switch(choice)
		{
			case 1:
				cout<<"Enter value to Push: ";
				cin>>data;
				s.push(data);
				break;
			case 2:
				s.pop();
				break;
			case 3:
				s.display();
				break;
			case 4:
				s.peek();
				break;
			case 5:
				cout<<"Program Exited !!"<<endl;
				return 0;
			default:
				cout<<"Invalid choice!! Enter a valid choice"<<endl;
		}
	}
	return 0;
}
