//queue using linked list
#include<iostream>
using namespace std;

class node
{
    public:
    int data;
    node* next;

    node* front;
    node* rear;
    node();
    void addq(int);
    void delq();
    void display();
};
node::node()
{
    front=NULL;
    rear=NULL;
}
void node::addq(int d)
{
    node* temp=new node;
    temp->data=d;
    temp->next=NULL;

    if(front==NULL)
    {
        front=temp;
        rear=temp;
    }
    else{
        rear->next=temp;
        rear=temp;
    }
}
void node::delq()
{
    if(front==NULL)
    {
        cout<<"queue is empty\n";
    }
    else{
        node* temp;
        temp=front;
        cout<<"deleted element is:"<<temp->data<<endl;
        front=front->next;
        temp->next=NULL;
        delete temp;
    }
}
void node::display()
{
    node* temp=front;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    node q1;
    q1.addq(10);
    q1.addq(20);
    q1.addq(30);
    q1.addq(40);
    q1.display();
    q1.delq();
    q1.display();
    return 0;
}