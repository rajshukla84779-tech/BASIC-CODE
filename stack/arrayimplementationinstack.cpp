#include<iostream>
#define max 100
using namespace std;
class stack{

    int arr[max];
    int idx;
public :
    stack()
    {
        idx=-1;

    }
    void push(int value)
    {
        if(idx==max-1)
        {
            cout<<"stack overflow "<<endl;
            return ;
        }
        idx++;
        arr[idx]=value;
        return;
    }

    void pop()
    {
        if(idx<0) 
        {
            cout<<"stack underflow";
        }
        idx--;
    }
    void print()
    {
        for(int i=0;i<=idx;i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int size()
    {
        cout<<endl;
        return (idx+1);
    }
    int top()
    {
        if(idx<0) 
        {
            cout<<"stack underflow"<<endl;
            return -1;
            
        }
        return arr[idx];
    }
};
int main()
{
    stack arr;
      cout<<arr.top();
   
    arr.push(35);
     cout<<arr.size()<<endl;
    arr.pop();
     cout<<arr.size()<<endl;
    arr.push(5);
     cout<<arr.size()<<endl;
    arr.push(15);
    arr.push(6);
     cout<<arr.size()<<endl;

    arr.print();
    cout<<arr.top();
}