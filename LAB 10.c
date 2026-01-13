#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
void writetime(int h,int m,int s)
{
    char str[9];
    fstream file;
    file.open("time.dat",ios::out|ios::binary);
    if(!file)
    {
        cout<<"error creating file!"<<endl;
        return;
    }
     sprintf(str,"%02d:%02d:%02d:",h,m,s);
    file.write(str,sizeof(str));
    file.close();
    cout<<"time\" "<<str<<"\"has been written into file.\n";
}
void readtime(int*h,int*m,int*s)
{
    char str[9];
    fstream file;
    file.open("time.dat",ios::in|ios::binary);
    if(!file)
    {
        cout<<"error reading file!"<<endl;
        return;
    }
    if(file.read(str,sizeof(str)))
    {
        sscanf(str,"%d:%d:%d",h,m,s);
    }
    file.close();
}
int main(){
int h,m,s;
cout<<"enter time:\n";
cout<<"enter hour:";
cin>>h;
cout<<"enter minute:";
cin>>m;
cout<<"enter second:";
cin>>s;
writetime(h,m,s);
h=m=s=0;
readtime(&h,&m,&s);
cout<<"the time is"
<<setw(2)<<setfill('0')<<h<<":"
<<setw(2)<<setfill('0')<<m<<":"
<<setw(2)<<setfill('0')<<s<<endl;
return 0 ;
}

