#include<iostream>
#include<string>
using namespace std;
class Publication
{
    public:
    string name;
    int pageno;
    Publication() : name(""), pageno(0.0) {}
    void getdata() 
    {
        cout<<"enter the name of the book ";
        cin>>name;
        cout<<"enter the number of pages you want in book";
        cin>>pageno;
        

    }
    void putdata()
    {
        cout<<name;
        cout<<pageno;
        
    }
};
class book:public Publication
{
    public:
    int price;
    book() : price(0) {}
    void getdata()
    {
        cout<<"enter the price of the book";
        cin>>price;
    }
    void putdata()
    {
        cout<<price;
    }
    


};
class tape:public Publication
{
    public:
    int time;
    tape() : time(0.0){}

    void getdata()
    {
        cout<<"enter the time of the book";
        cin>>time;
    }
    void putdata()
    {
        cout<<time;
    }
};
int main()
{
    try{
    book obj2;
    Publication obj3;
     tape obj1;
     cout<<"book details are"<<endl;
    
    obj3.getdata();
    obj2.getdata();
    obj1.getdata();
    obj3.putdata();
    obj2.putdata();
    obj1.putdata();
    
    }
    catch(...)
    {
        cout<<"there is an error here restting to zero";
    }





}