#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream file("test.txt",ios::out);
    file.seekp(15); //move output pointer to given position
    char name[20]="c++ is easy";
    file<<name; //write string in file test.txt
    int p=file.tellp();
    cout<<"current position is"<<p;
    char ch='k';
    file<<ch;
    file.close();
    return 0;


}
