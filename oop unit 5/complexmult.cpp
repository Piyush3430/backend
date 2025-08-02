#include<iostream>
using namespace std;
class demo
{
    int x;
    int y;
    public:
   
    demo(int a,int b)
    {
        x=a;
        y=b;

    }
    demo operator *( demo &s)
    {
        demo getresult(0,0);
        getresult.x=(x*s.x)-(y*s.y);
        getresult.y=(x*s.y)+(y*s.x);
        return getresult;
    }
    void display()
    {
        cout<<x<<"+i"<<y;
        
    }


};
int main()
{
    demo obj1(3,3);
    demo obj2(3,1);
    demo obj3(0,0);
    obj3=obj1*obj2;
    obj3.display();
    return 0;
}