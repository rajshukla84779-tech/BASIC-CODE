#include<iostream>
#include<stack>
using namespace std;
int main()
{
    int arr[] = {4,6,2,8,9,3,5,15};
    int n= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    // next greater using stack 
    int nge[n];
    // nge[n-1]=-1;
    stack<int> st;
     for(int i = n-1;i>=0;i--)
    {
        while(st.size()>0 && st.top()<=arr[i]) st.pop();   /// arr[i] greater than top
        if(st.size()==0) nge[i]=-1;
        else nge[i]=st.top();
        st.push(arr[i]);
    }
    cout<<endl;
       for(int i=0;i<n;i++)
    {
        cout<<nge[i]<<" ";
    }


}