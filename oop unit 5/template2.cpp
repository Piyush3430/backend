#include<iostream>
using namespace std;
template <class T>
class test
{
    T a, b;
    public:
    void get()
    {
        cin>>a>>b;
    }
    void display()
    {
        cout<<a+b;

    }
};
int main()
{ test<int> obj1;
  test <float> obj2;
  obj1.get();
  obj1.display();

    


}

