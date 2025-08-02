//circular linked list
#include<iostream>
using namespace std;

class cnode
{
    public:
    int data;
    cnode *next;
};
void insertAtHead(cnode* &head,int d)
{
    cnode* New=new cnode;
    New->data=d;
    New->next=NULL;
    if(head==NULL)
    {
        head=New;
        New->next=head;
        return;
    }
    
    cnode* temp=head;
    while(temp->next!=head)
    {
        temp=temp->next;
    }
    temp->next=New;
    New->next=head;
    head=New;
}
void insert_last(cnode* &head,int d)
{
    cnode* New=new cnode;
    New->data=d;
    New->next=NULL;
    
    cnode* temp=head;
    while(temp->next!=head)
    {
        temp=temp->next;
    }
    temp->next=New;
    New->next=head;
}
void display(cnode* &head)
{
    cnode* temp=head;
    do
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }while(temp!=head);
    cout<<endl;
}
int main()
{
    cnode* head=NULL;
    insertAtHead(head,7);
    insertAtHead(head,5);
    insertAtHead(head,10);
    display(head);
    insert_last(head,8);
    display(head);
    return 0;
}