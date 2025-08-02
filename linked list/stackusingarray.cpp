//stack using array
#include<iostream>
using namespace std;
const int MAX=5;
class stack
{
    int st[MAX];
    int top;
    public:
    stack();
    void push(int);
    void pop();
    void top_element();
    void display();
};
//initializes data member
stack::stack()
{
    top=-1;
}
//adds an element to stack
void stack::push(int item)
{
    if(top==MAX-1)
    {
        cout<<"stack is full"<<endl;
        return;
    }
    top++;
    st[top]=item;
}
//pop an element from stack
void stack::pop()
{
    if(top==-1)
    {
        cout<<"stack is empty"<<endl;
    }
    else
    {
    int data=st[top];
    top--;
    cout<<"popped item is:"<<data<<endl;
    }
}
//display stack
void stack::display()
{
    if(top==-1)
    {
        cout<<"stack is empty\n";
    }
    cout<<"stack is\n";
    for(int i=top;i>=0;i--)
    {
        cout<<st[i]<<" ";
    }
    cout<<endl;
}
void stack::top_element()
{
 cout<<"topmost element is:"<<st[top]<<endl;   
}

int main()
{
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.top_element();
    s.display();
    return 0;
}