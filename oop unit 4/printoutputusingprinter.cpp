#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    cout<<"printing output using printer\n";
    ofstream file("lpt1"); //if printer is present file value 1
    //printer is connected to first parallel port
    if(!file) //if not one go inside loop
    //it will exit with 1 if printer is not connected
    {
        cout<<"no printer connected";
        return 1;
    }
    file<<"this is first line printed";
    file<<"number:"<<123;
    file<<"character:"<<'c';

    file.close();
    return 0;
}