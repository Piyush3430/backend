// doubly linked list
#include<iostream>
using namespace std;

class dnode
{
    public:
    dnode* prev;
    int data;
    dnode* next;
};
void insertAtHead(dnode* &head,int d)
{
    dnode* temp=new dnode;
    temp->prev=NULL;
    temp->data=d;
    temp->next=NULL;
    
    
   if(head==NULL)
    {
        head=temp;
    }
    else
    {
        head->prev=temp;
        temp->next=head;
        head=temp;
    }
}
void display(dnode* &head)
{
    dnode* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
}
void insertAtTail(dnode* &head,int d)
{
    dnode* node1=new dnode;
    node1->data=d;
    node1->prev=NULL;
    node1->next=NULL;

    if(head==NULL)
    {
        head=node1;
    }
    else{
    dnode* temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=node1;
    node1->prev=temp;
    }
}
void delete_node(dnode* head,int key)
{
    dnode* temp=head;
    dnode* prev=NULL;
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
    temp->next->prev=temp->prev;
    temp->next=NULL;
    temp->prev=NULL;
    delete temp;
}
int main()
{
    dnode* head=NULL;
    insertAtHead(head,5);
    insertAtHead(head,7);
    insertAtHead(head,10);
    display(head);
    insertAtTail(head,9);
    display(head);
    delete_node(head,5);
    display(head);
    return 0;
}