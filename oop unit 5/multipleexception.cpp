#include<iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    try{
        if(a==1)
        {
            throw 10;
        }
        if(a==2)
        {
            throw 2.5;
        }
        if(a==3)
        {
            throw 'x';
        }
        cout<<"there is no exception";
    }
    catch(int a)
    {
        cout<<"first exception is"<<a;
    }
    catch(double a)
    {
        cout<<"second exception is"<<a;
    }
    catch(char a)
    {
        cout<<"third exception is"<<a;
    }
}