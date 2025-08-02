#include<iostream>
#include<fstream>
using namespace std;
class student
{
    char name[20];
    int id;
    public:
    void accept()
    {
        cout<<"enter your name,id"<<endl;
        cout<<name<<id;
    }
    void display()
    {
        cout<<"name is"<<name<<endl;
        cout<<"id is"<<id;
    }
};
int main()
{
    student s;
    fstream file1("demo.txt");
    s.accept();
    file1.write((char*)&s,sizeof(s));
    file1.read((char*)&s,sizeof(s));
    s.display();
    file1.close();
    return 0;
}