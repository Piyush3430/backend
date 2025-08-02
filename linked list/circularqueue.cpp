//circular queue
#include<iostream>
using namespace std;
#define MAX 5

class queue
{
    int que[MAX];
    int front;
    int rear;
    public:
    queue();
    void addq(int);
    void delq();
    void display();
};
queue::queue()
{
    front=-1;
    rear=-1;
}
void queue::addq(int item)
{
    if(front==(rear+1)%MAX)
    {
        cout<<"queue is full\n";
    }
    else
    {
        if(front==-1)
        {
            front=0;
            rear=0;
        }
        else{
            rear=(rear+1)%MAX;
        }
        que[rear]=item;
    }
}
void queue::delq()
{
    if(front==-1)
    {
        cout<<"queue is empty\n";
        return;
    }
    int val;
    val=que[front];
    if(front==rear)
    {
        front=-1;
        rear=-1;
    }
    else{
        front=(front+1)%MAX;
    }
    cout<<"deleted element is:"<<val<<endl;
}
void queue::display()
{
    if(front==-1)
    {
        cout<<"queue is empty\n";
        return;
    }
    int i=front;
    while(i!=rear)
    {
        cout<<que[i]<<" ";
        i=(i+1)%MAX;
    }
    cout<<que[i]<<endl;
}
int main()
{
    queue q;
    q.addq(10);
    q.addq(20);
    q.addq(30);
    q.addq(40);
    q.display();
    q.delq();
    q.display();
    return 0;
}