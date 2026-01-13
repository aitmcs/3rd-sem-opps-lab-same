#include <iostream>
using namespace std;
class alpha{
protected:
int i;
public:
	alpha (int a)
	{
		i=a;

	}
	~alpha()
	{
		cout<<"Alpha Destructor";

	}
};
class beta
{
	protected:
		int j;
		public:
			beta (int a)
			{
				j=a;
			}
			~ beta()
			{
				cout<<"Beta Destructor";

			}
};
class gama:public alpha, public beta{
	int k;
	public:
	gama(int a,int b,int c):alpha(b),beta(c)
	{
		k=a;
	}
	void print()
	{
		cout<<"alpha= "<<i;
		cout<<"beta= "<<j;
		cout<<"gamma= "<<k;

	}
	~gama()
	{
	cout<<"Gamma Destructor";

	}
};
int main()
{
    gama g(10,20,30);
	g.print();
	}
