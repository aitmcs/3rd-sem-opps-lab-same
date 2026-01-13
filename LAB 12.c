#include <iostream>
#include<stdexcept>
using namespace std;
main()
{
    int a[30]={10,20,30};
    int n;
    cout<<"Enter array index:";
    cin>>n;
    try
    {
        if(n>2)
            throw 0;
        cout<<a[n];
    }
    catch(int x)
    {
        cout<<"Array index out of bound error exception";
    }
    cout<<"\nFinish";
}
