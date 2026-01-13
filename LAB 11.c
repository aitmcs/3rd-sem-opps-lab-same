#include <iostream>
#include<stdexcept>
using namespace std;
int divi(int a,int b)
{
    if(b==0)
    {
        throw runtime_error("Division by Zero");
    }
    return a/b;
}
main()
{
    int r;
    try
    {
        r=divi(20,0);
        cout<<r;
    }
    catch(runtime_error &e)
    {
        cout<<"Exception occured:"<<e.what();
    }
    cout<<"\nFinish";
}
