#include <iostream>

using namespace std;
class employee
{
    int acc_no;
    char name[20];
    float balance;
public:
    void read()
    {

        cout<<"Enter Employee name:";
        cin>>name;
        cout<<"Enter Account No:";
        cin>>acc_no;
        cout<<"Enter Balance:";
        cin>>balance;
    }
    void print()
    {
       int withdraw,deposit;
        cout<<"\nEmployee Name:"<<name;
        cout<<"\nAccount No:"<<acc_no;
        if(balance<=500)
        {
            cout<<"Invalid balance";
        }
        else
        {
            cout<<"\nBalance:"<<balance;
        }
        cout<<"\nEnter the Amount to be Deposited:";
        cin>>deposit;
        cout<<"\nBalance After Deposit:"<<balance+deposit;
        cout<<"\nEnter the Amount to be withdrawn:";
        cin>>withdraw;
        cout<<"\nBalance after withdraw:"<<balance-withdraw;
    }
};
 main()
{
    employee e;
    e.read();
    e.print();
}
