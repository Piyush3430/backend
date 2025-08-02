#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ifstream file("demo.txt");
    char ch[50];
    file.seekg(5);
    file.getline(ch,50);
    cout<<ch;
    int g=file.tellg();
    cout<<"current position of pointer is"<<g;
    char c;
    file.get(c);
    cout<<"/n"<<c;
    file.close();
    return 0;
}
