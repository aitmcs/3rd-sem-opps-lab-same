#include <iostream>

using namespace std;
int main()
{
   int a,b,c,largest;
    cout << "Enter 3 numbers" ;
    cin>>a>>b>>c;
    if(a>b&&a>c)
        largest=a;
    else if
        (b>a&&b>c)
        largest=b;
    else
        largest=c;
    cout<<"Largest no is"<<largest;

}
