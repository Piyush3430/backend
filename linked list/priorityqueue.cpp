//priority queue
#include<iostream>
using namespace std;
#define MAX 5

class pr_q
{
    public:
    int que[MAX];
    int rear,front;

    pr_q();
    void insert(int);
    void delq();
    void display();
};
pr_q::pr_q()
{
    front=0;
    rear=-1;
}
void pr_q::insert(int item)
{
    if(front==-1)
    {
        front=0;
        rear=0;
    }
    int j=rear;
    while(j>=0 && item<que[j])
    {
        que[j+1]=que[j];
        j--;
    }
    que[j+1]=item;
    rear=rear+1;
}
void pr_q::display()
{
    for(int i=front;i<=rear;i++)
    {
        cout<<que[i]<<" ";
    }
    cout<<endl;
}
void pr_q::delq()
{
    int item;
    item=que[front];
    cout<<"item deleted is:"<<item<<endl;
    front++;
}
int main()
{
    pr_q q;
    q.insert(10);
    q.insert(5);
    q.insert(7);
    q.insert(9);
    q.display();
    q.delq();
    q.display();
    return 0;
}