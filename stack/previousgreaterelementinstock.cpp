#include<iostream>
#include<stack>
using namespace std;
int main ()
{
    int arr[] = {100,80,60,81,70,60,75,85};
    int n = sizeof(arr)/sizeof(arr[0]);
     for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    // stock spain 

    stack<int> st;
    int pge[n];
    st.push(0);
    pge[0]=1;
    for(int i = 1; i<n;i++)
    {
        while(st.size()>0 && arr[i]>=arr[st.top()]) st.pop();
        if(st.size()==0) pge[i]= 1;
        else pge[i]= i-st.top();
        st.push(i);
    }
    cout<<endl;
     for(int i=0;i<n;i++)
    {
        cout<<pge[i]<<" ";
    }

}