#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream o1;
    o1.open("country.txt",ios::out);
    o1<<"india"<<endl;
    o1<<"nepal"<<endl;
    o1<<"bangladesh"<<endl;
    o1.close();

    ifstream o2;
    o2.open("country.txt",ios::in);
    char ch;
    while(!o2.eof()){
        ch=o2.get();
        cout<<ch;
    }
    o2.close();
}