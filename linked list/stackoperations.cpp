//stack using linked list
#include<iostream>
using namespace std;

class node
{
    public:
    int data;
    node* next;

    node* top;
    node();
    void push(int);
    void pop();
    void display();
};
node::node()
{
    top=NULL;
}
void node::push(int x)
{
    node* temp=new node;
    temp->data=x;
    temp->next=top;
    top=temp;
}
void node::pop()
{
    if(top==NULL)
    {
        cout<<"stack is empty";
    }
    node* temp=top;
    int item;
    item=temp->data;
    top=top->next;
    temp->next=NULL;
    delete temp;
    cout<<"popped item is:"<<item<<endl;
}
void node::display()
{
    node* temp=top;
    cout<<"stack is:";
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    node s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    return 0;
}