#include<iostream>
#include<queue>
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
class Queue{ // user defined data structure
public:
    node* head;
    node* tail;
    int size;
    Queue()
    {  
    head=tail=NULL;
    size=0; 
    }
    void pop()
    {
        if(size==0)
        {
            cout<<"queue is empty"<<endl;
            return;
        }
        node* temp=head;
        head=head->next;
        size--;
        delete(temp);
    }
    void push (int val)
    {
        node* temp;
        temp =new node(val);
        if(size==0) head=tail=temp;
        else {
            tail->next=temp;
            tail=temp;
        }
        size++;
    }
    int front()
    {
        if(size==0) 
        {
            cout<<"queue is empty"<<endl;
            return -1;
        }
        
        return head->val;
    }
    int back()
    {
        if(size==0) 
        {
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return tail->val;
    }
    void display(){
        node* temp= head;
        while(temp!=NULL)
        {
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    int sizee()
    {
        return size;
    }
};
int main()
{
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
  
    q.display();
    cout<<q.sizee()<<endl;
    cout<<q.back()<<endl;
    cout<<q.front()<<endl;
    q.pop();
     cout<<q.sizee()<<endl;
     cout<<q.back()<<endl;
    q.display();
    cout<<q.front()<<endl;
}