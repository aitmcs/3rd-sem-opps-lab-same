#include <iostream>
using namespace std;
class number{
	int x;
	public:
	number(int a)
	{
		x=a;
	}
	void operator-()
	{
		x=-x;
	}
	void display()
	{
		cout<<"Value of X: "<<x<<endl;
		
	}
};
int main(){
	number n1(10);
	cout<<"Before Overloading  "<<endl;
	n1.display();
	-n1;
	cout<<"After Overloading "<<endl;
	n1.display();
}