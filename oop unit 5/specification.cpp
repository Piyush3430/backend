#include<iostream>
using namespace std;
void fun(int a) throw(int,double)
{
    try{
        if(a==1)
        {
            throw 20;
        }
        if(a==2)
        {
            throw 10.5;
        }
        if(a==3)
        {
            throw 'c';
        }
    }
    catch(int a)
    {
        cout<<"this is exception";
        cout<<a;

    }
    
    
}
int main()
{
    fun(3);
}