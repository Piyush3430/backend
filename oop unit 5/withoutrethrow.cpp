#include<iostream>
using namespace std;
int main()
{
    try{
        try{
            cout<<"inside inner try";
            throw 10;
        }
        catch(int a)
        {
            cout<<"inside inner catch";
            
        }
    }
    catch(int a)
    {
        cout<<"inside outside catch";
        cout<<a;
    }
}
    
    