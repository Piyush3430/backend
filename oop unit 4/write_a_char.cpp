#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    char name[20];
    int roll;
    float marks;
    ofstream file("demo.txt"); //file is object here
    cout<<"eneter name"<<endl;
    cin>>name;
    file<<name<<endl;
    cout<<"enter roll number"<<endl;
    cin>>roll;
    file<<roll<<endl;

    file.close();
    return 0;
}