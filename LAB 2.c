#include <iostream>
#include<algorithm>
using namespace std;
main()
{
   int arr[50],i,n;
    cout << "Enter no of Elements:" ;
    cin>>n;
    cout<<"Enter Elements:";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);
    cout<<"\nElements in Ascending order:"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i];
    }
    sort(arr,arr+n,greater<int>());
    cout<<"\nElements in descending order"<<endl;
    for(i=0;i<n;i++)
    {
        cout<<arr[i];
    }
}
