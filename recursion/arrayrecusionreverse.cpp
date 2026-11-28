#include<iostream>
#include<vector>
using namespace std;
void printrec(vector<int>& arr,int idx)
{
    if(idx==-1) return ;
        
    cout<<arr[idx]<<" ";
     printrec(arr,idx-1); // print reverse order
}

int main ()
{
    vector<int> arr = { 1,8,6,3,48,512,789,54,5};
 printrec(arr,arr.size()-1);
}