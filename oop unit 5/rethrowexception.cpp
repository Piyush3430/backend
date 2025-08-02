#include<iostream>
using namespace std;
int main()
{
    cout<<"rethrowing exception example\n";
    try{
        try{

        
        cout<<"welcome\n";
        throw 10;
    }
    catch(int a)
    {
        cout<<"inner try catch";
        throw;
    }
    }
    catch(int a)
    {
        cout<<"inside outer catch"<<endl;
        cout<<a;
    }

}
