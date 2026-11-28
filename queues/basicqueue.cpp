#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverse(queue<int> &q)
{
    stack<int> st;
    // queue to stack
    while(q.size()>0)
   {
    
    st.push(q.front());
    q.pop();
   }
   // stack to queue
    while(st.size()>0)
   {
    q.push(st.top());
    st.pop();
   }
}
void display (queue<int> &q)
{
    for(int i=1;i<=q.size();i++)
   {
    // int x= q.front();
    // q.pop();
    // q.push(x);
    // cout<<x<<" ";
     cout<<q.front() <<" ";
    q.push(q.front());
    q.pop();
   }
   cout<<endl;
}
int main()
{
    queue<int> q;
    q.push(20);
    q.push(40);
    q.push(50);
    q.push(140);
    q.push(22);
    q.push(10);
   display(q);
   display(q);
    reverse(q);
    display(q);
}