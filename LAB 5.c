#include <iostream>

using namespace std;
void add(int a,int b)
{
    cout<<"\nAddition of 2 integers nos:"<<a+b;

}
void add(double a,double b)
{
    cout<<"\nAddition of 2 double nos:"<<a+b;
}
main()
{
    add(2.1,3.2);
    add(4,2);
}
