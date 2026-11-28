#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<int> st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
 
    st.push(30);
    st.push(40);
    st.push(50);
   
    
    cout<<st.top()<<endl;
    cout<<st.size()<<endl;
 

    // printing in reverse 
    // while(st.size()>0)
    // {
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }  // but stack is empty
//    cout<< st.empty();

   //we will use extra stack 
   cout<<" element print top to bottom "<<endl;
   stack<int> temp;
   while(st.size()>0)
    {
        cout<<st.top()<<" ";
       int x = st.top();
       st.pop();
       temp.push(x);
    } 
cout<<endl;
cout<<" element print bottom  to top "<<endl;
    // puttin element back into st and print top to bottom
    while(temp.size()>0)
    {
        cout<<temp.top()<<" ";
       st.push(temp.top());
       temp.pop();
    } 
    cout<<endl;
     cout<<st.top()<<endl;
    cout<<st.size()<<endl;
    
}