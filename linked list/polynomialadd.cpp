//addition of two polynomial
#include<iostream>
using namespace std;

class node
{
    public:
    int coef;
    int exp;
    node* next;
    
    node(int x,int y,node* n)
    {
        coef=x;
        exp=y;
        next=n;
    }
};
void insertnode(int coef,int exp,node* head)
{
    node* Node1=new node(coef,exp,nullptr);
    while(head->next!=nullptr)
    {
        head=head->next;
    }
    head->next=Node1;
}
void printlist(node* head)
{
    while(head!=nullptr)
    {
    cout<<head->coef<<"x^"<<head->exp<<"+";
    head=head->next;
    }
    cout<<endl;
}
void add(node* head1,node* head2)
{
    node* result=nullptr;
    while(head1!=nullptr&& head2!=nullptr)
    {
        int coef,exp;
        if(head1->exp==head2->exp)
        {
            coef=head1->coef+head2->coef;
            exp=head1->exp;
            head1=head1->next;
            head2=head2->next;
        }
        else if(head1->exp>head2->exp)
        {
            coef=head1->coef;
            exp=head1->exp;
            head1=head1->next;
        }
        else if(head1->exp<head2->exp)
        {
            coef=head2->coef;
            exp=head2->exp;
            head2=head2->next;
        }
        if(result==nullptr)
        {
            result=new node(coef,exp,nullptr);
        }
        else{
            insertnode(coef,exp,result);
        }
    }
    while(head1!=nullptr)
    {
        if(result=nullptr){
            result=new node(head1->coef,head1->exp,nullptr);
        }
        else{
            insertnode(head1->coef,head1->exp,result);
        }
        head1=head1->next;
    }
    
    while(head2!=nullptr)
    {
        if(result=nullptr){
            result=new node(head2->coef,head2->exp,nullptr);
        }
        else{
            insertnode(head2->coef,head2->exp,result);
        }
        head2=head2->next;
    }
    printlist(result);
}

int main()
{
    node* head1=new node(5,3,nullptr);
    insertnode(7,2,head1);
    cout<<"first polynomial\n";
    printlist(head1);

    node* head2=new node(4,3,nullptr);
    insertnode(10,2,head2);
    cout<<"second polynomial\n";
    printlist(head2);
    cout<<"addition of polynomial is\n";
    add(head1,head2);
    return 0;
}