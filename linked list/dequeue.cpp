//deque
#include<iostream>
using namespace std;
const int MAX=5;
class dequeue
{
    int que[MAX];
    public:
    int rear,front;
    dequeue();
    void insert_front(int);
    void insert_rear(int);
    void delete_front();
    void delete_rear();
    void display();
};
dequeue::dequeue()
{
    front=-1;
    rear=-1;
}
void dequeue::insert_front(int d)
{
    if(front==(rear+1)%MAX)
    {
        cout<<"queue is full\n";
    }
    else if(front==-1)
    {
        front=rear=0;
    }
    else if(front==0)
    {
        int j=rear;
        while(j>=0)
        {
            que[j+1]=que[j];
            j--;
        }
        rear++;
        que[front]=d;
    
    }
    else{
    front=front--;
    }
    que[front]=d;
}
void dequeue::insert_rear(int d)
{
    if(rear==MAX-1)
    {
        cout<<"queue is full\n";
    }
    if(rear==-1)
    {
        front=rear=0;
    }
    else{
    rear++;
    }
    que[rear]=d;
}
void dequeue::display()
{
    for(int i=front;i<=rear;i++)
    {
        cout<<que[i]<<" ";
    }
    cout<<endl;
}
void dequeue::delete_front()
{
    if(front==-1)
    {
        cout<<"queue is empty\n";
    }
    int item;
    item=que[front];
    cout<<"deleted element is:"<<item<<endl;
    front++;
}
void dequeue::delete_rear()
{
    int item;
    item=que[rear];
    cout<<"deleted element is:"<<item<<endl;
    rear--;
}
int main()
{
    dequeue q;
    q.insert_front(10);
    q.insert_front(11);
    q.insert_rear(20);
    q.insert_rear(21);
    q.display();
    q.delete_front();
    q.delete_rear();
    q.display();
    return 0;
}