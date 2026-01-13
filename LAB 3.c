#include <iostream>

using namespace std;
class student
{
    int rollno;
    char name[20];
    float m1,m2;
public:
    void read()
    {

        cout<<"Enter Roll No:";
        cin>>rollno;
        cout<<"Enter Name:";
        cin>>name;
        cout<<"Enter Marks for m1:";
        cin>>m1;
        cout<<"Enter marks for m2:";
        cin>>m2;
    }
    void print()
    {
        cout<<"\nRoll No:"<<rollno;
        cout<<"\nName:"<<name;
        cout<<"\nMarks obtained in 2 subjects:"<<m1<<" "<<m2;
        cout<<"\nTotal score of Student:"<<m1+m2;
    }
};
int main()
{
    student s;
    s.read();
    cout<<"\nStudent Information";
    s.print();
}
