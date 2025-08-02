//queue using array
#include<iostream>
using namespace std;
const int MAX=5;

class queue
{
    public:
    int que[MAX];
    int front,rear;
    
    queue();
    void addq();
    void delq();
    void display();
};
//initializes data members
queue::queue()
{
    front=-1;
    rear=-1;
    for(int i=0;i<MAX;i++)
    {
        que[i]=0;
    }
}
//adds an element to queue
void queue::addq()
{
    if(rear==MAX-1)
    {
        cout<<"queue is full\n";
        return;
    }
    int element;
    cout<<"enter element to add in queue:"<<endl;
    cin>>element;
    rear++;
    que[rear]=element;

    if(front==-1)
    {
        front=0;
    }
}
//removes an element from queue
void queue::delq()
{
    if (front==-1)
    {
        cout<<"queue is empty\n";
        return;
    }
    int data;
    data=que[front];
    que[front]=0;
    if(front==rear)
    {
        front=rear=-1;
    }
    else{
    front++;   
    cout<<"deleted element is:"<<data<<endl;
    }
        
}
void queue::display()
{
    if(front==-1)
    {
        cout<<"queue is empty";
    }
    else{
    cout<<"queue is:";
    for(int i=front;i<=rear;i++)
    {
        cout<<que[i]<<" ";
    }
    cout<<endl;
    }
}
int main()
{
    queue q;
    q.addq();
    q.addq();
    q.addq();
    q.display();

    q.delq();
    q.display();
    q.delq();
    q.display();
    q.delq();
    q.display();
    return 0;
}