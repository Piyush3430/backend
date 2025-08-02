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
        cin>>name>>id;
    }
};
int main()
{
    student s;
    ofstream file1("demo.txt",ios::in);
    s.accept();
    file1.write((char*)&s,sizeof(s));
    file1.close();
    return 0;
}