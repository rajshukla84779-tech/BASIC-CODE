#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next;
    node(int val)
    {
        this->val=val;
        next=NULL;
    }
};

void print(node * head)
{
    node * temp =head;
    while(temp!=NULL)
    {
        cout<<temp->val<<"  ";
        temp=temp->next;
    }
}

void printrec(node* head)
{
    node * temp=head;
    if(temp==NULL) return ;
    cout<<temp->val<<" ";
    printrec(temp->next);

}
void reverseprint(node* head)
{
    node * temp=head;
    if(temp==NULL) return ;
     reverseprint(temp->next);
    cout<<temp->val<<" ";
    return;
  
    // printrec(temp->next);

}
int main()
{
    node *a= new node(5);
    node *b= new node(3);
    node *c= new node(2);
    node *d= new node(7);


    // attaching node 
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=NULL;
    reverseprint(a);

    cout<<"after function"<<endl;
    cout<<a->val<<endl;
    cout<<(a->next)->val<<endl;
    cout<<((a->next)->next)->val<<endl;
    cout<<((a->next)->next)->next->val<<endl;





}