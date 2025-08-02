#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter two numbers";
    cin>>a>>b;
try{
    if(b==0)
    {
        throw b;
    }
    cout<<"division is"<<a/b<<endl;
}
catch(int b)
{
    cout<<"this is exception";
}

}
