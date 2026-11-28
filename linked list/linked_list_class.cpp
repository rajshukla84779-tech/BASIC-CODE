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

class mylinkedlist {
private:
int length;
node *head;
node *tail;
public:

    mylinkedlist() {
        length=0;
        head=tail=NULL;
    }
   void insertattail(int value)
    {
        node* ptr = new node(value);
        if(length==0) head=tail=ptr;
        else
        {
            tail->next=ptr;
            tail=ptr;
        }
        length++;
    }
    void insertathead(int value)
    {
        node *temp = new node(value);

        if(length==0) head= tail = temp;
        else{
          
            temp->next =head;
              head=temp;
        }
        length++;
    }

    void insert(int idx ,int value)
    {
        if(idx<0 || idx>length)
        {
            cout<<"invalid index";
            return;
        }
    if(idx==0)
    {
        insertathead(value);
        return;
    }
    if(idx==length)
    {
          insertattail(value);
        return;
    }
        node * ptr=new node(value);
        node*temp=head;
        for(int i=1;i<=idx-1;i++)
        {
            temp=temp->next;
        }
        ptr->next=temp->next;
        temp->next=ptr;
        length++;
    }
    void removehead()
    {
        if(length==0) {
        cout<<"empty linked list"<<endl;
        return;
        }
        else head=head->next;
        length--;
    }

    int get_index_value(int index)
    {
        if(index<0 || index>=length)
        {
            cout<<"index out of bound "<<endl;
            return -1;
        }

        node * temp =head;
        for(int i=1;i<=index;i++)
        {
            temp=temp->next;
        }
        return temp->val;
    }

    void remove(int index)
    {
        if(index<0 || index>=length)
        {
            cout<<"invalid index"<<endl;
            return ;
        }
        else if(index==0)
        {
            removehead();
            return;
        }
        node * temp;
        for(int i=1;i<index-1;i++)
        {
            temp=temp->next;
        }
        node * tobedeleted =temp->next;
        temp->next=temp->next->next;
        if(index==length-1) tail=temp;
        delete tobedeleted;    // just for memory;
        length--;
    }

    int size()
    {
        return length;
    }
    void display ()
    {
        node * ptr=head;
        while(ptr!=NULL)
        {
            cout<<ptr->val <<" ";
            ptr=ptr->next;
        }
        cout<<endl;
    }
};
 
int main ()
{
    mylinkedlist l;
   
    l.insertathead(40);
    l.insertathead(20);
    l.insertathead(10);

    l.display();
    l.insert(2,56);
    l.insert(4,6);
    l.insert(0,1);
  
    l.display();
    cout<<l.get_index_value(6);
    
}