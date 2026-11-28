#include<iostream>
using namespace std;
class node {
public:
    int val ;
     node *next;
     node (int val)
     {
        this->val=val;
     }
     node()
     {

     }
};
int main()
{
    node a(5);
    
    node b(5);
    node c(5);
    node d(5);
    // attaching nodes
    a.next =&b;
    b.next =&c;
    c.next=&d;
    d.next=NULL;
    cout<<b.val<<endl; //same as cout<<(*(a.next)).val<<endl;
    cout<<((a.next))->val<<endl; //  cout<<(*(a.next)).val<<endl;
}