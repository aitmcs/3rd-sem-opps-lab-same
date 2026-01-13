#include <iostream>
using namespace std;

class addition
{
public:
    int add(int a, int b)
    {
        return (a + b);
    }
};

class substraction
{
public:
    int sub(int a, int b)
    {
        return (a - b);
    }
};

class multiplication
{
public:
    int mul(int a, int b)
    {
        return (a * b);
    }
};

class arithmatic : public addition, public substraction, public multiplication
{
public:
    void display()
    {
        int a = 5, b = 2;   // declared to fix error

        cout << "Addition " << add(a, b) << endl;
        cout << "Subtraction " << sub(5, 2) << endl;
        cout << "Multiplication " << mul(2, 10) << endl;
    }
};   // semicolon was missing

int main()
{
    arithmatic obj;
    obj.display();
    return 0;
}
