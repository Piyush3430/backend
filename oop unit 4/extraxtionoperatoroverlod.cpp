#include<iostream>
#include<fstream>
using namespace std;

class student
{
    //public:
    char name[20];
    int roll;
    
    friend ostream& operator <<(ostream& out,student &s1);
    friend istream& operator >>(istream& in,student &s1);
};
istream& operator >>(istream &in,student &s1)
{
    cout<<"Name:";
    in>>s1.name;
    cout<<"Roll number:";
    in>>s1.roll;
    return in;
}
ostream& operator<<(ostream &out,student &s1)
{
    out<<"Name:"<<s1.name;
    out<<"\nRoll number:"<<s1.roll;
    return out;
}
int main()
{
    student s1;
    cin>>s1;  //operator >>(cin,s1)
    cout<<s1;  //operator <<(cout,s1)
    return 0;    
}
