#include<iostream>
using namespace std ;
class node {
public :
    int value;
    node *next;
    node(int value)
    {
        this->value=value;
        next =NULL;
    }
};

class linked_list{
private:
    node *head;
    node *tail;
    int length;
public:
    linked_list()
    {
        head=tail=NULL;
        length=0;
    }
   void  InsertAtHead(int value)
    {
        node * temp = new node(value);
        if(length==0) head=tail=temp;
        else 
        {
            temp->next=head;
            head=temp;
        }
        length++;
    }
    void InsertAtTail(int value)
    {
        node * temp= new node(value);
        if(length==0) head = tail=temp;
        else {
            tail->next=temp;
            tail = temp;
        }
        length++;
    }
    void RemoveAtHead()
    {
        if(length==0) cout<<"Empyt linked list "<<endl;
        else {
            head = head->next;
            length--;
        }
    }
    int size ()
    {
        return length;
    }
    void display()
    {
        node *temp=head;
        while(temp!=NULL)
        {
            cout<<temp->value<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main (){
 linked_list list;
 list.InsertAtHead(10);
 list.InsertAtTail(30);
 list.InsertAtHead(50);
 list.display();
 cout<<list.size();
 list.RemoveAtHead();
 list.display();
 cout<<list.size();
}