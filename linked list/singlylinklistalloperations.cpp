//singly linked list
#include<iostream>
using namespace std;

class node
{
    public:
   int data;
   node* next; 
};
void insertAtHead(node* &head,int value)
{
    node* temp=new node;
    temp->data=value;
    temp->next=NULL;
    if(head==NULL)
    {
        head=temp;
        return;
    }
    else{
        temp->next=head;
        head=temp;
    }
}
void display(node* &head)
{
    node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
}
void count(node* &head)
{
    int count=0;
    node* temp=head;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    cout<<"total nodes are:"<<count<<endl;
}
void insertAtLast(node* &head,int value)
{
    node* New=new node;
    New->data=value;
    New->next=NULL;

    node* temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=New;
}
void delete_node(node* &head,int key)
{
    node* temp;
    node* prev;
    temp=head;
    while(temp!=NULL)
    {
        if(temp->data==key)
        {
            break;
        }
        prev=temp;
        temp=temp->next;
    }
    prev->next=temp->next;
    temp->next=NULL;
    delete temp;
}
int main()
{
    node* head=NULL;
    insertAtHead(head,10);
    insertAtHead(head,5);
    insertAtHead(head,7);
    display(head);
    insertAtLast(head,9);
    insertAtLast(head,20);
    display(head);
    count(head);
    delete_node(head,9);
    display(head);
    return 0;
}