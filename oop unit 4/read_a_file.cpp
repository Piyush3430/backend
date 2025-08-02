#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    char name[20];
    int roll;
    ifstream f1("demo.txt");
    f1>>name;
    f1>>roll;
    cout<<"name is"<<name<<endl; 
    cout<<"roll is"<<roll;
    f1.close();
    return 0;
}