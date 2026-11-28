#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int> &a,vector<int> &b,vector<int> &arr)
{
    int n= a.size();
    int m=b.size();
    int i=0,j=0,k=0;
        while(i<n&&j<m)
        {
            if(a[i]>b[j]) arr[k++]=b[j++];
            else arr[k++]=a[i++];
        }
        while(i<n) arr[k++]=a[i++];
        while(j<m) arr[k++]=b[j++];
}

void mergesort(vector<int> &arr)
{
    int n=arr.size();
    if(n==1) return ;
    vector<int> a(n/2);
    vector<int> b(n-n/2);
    int index =0;
    for(int i =0;i<n/2;i++)
    {
        a[i]=arr[index++];
    }
    for(int i =0;i<n-n/2;i++)
    {
        b[i]=arr[index++];
    }
    mergesort(a);
    mergesort(b);
    merge(a,b,arr);
}

int main ()
{
   vector<int> arr ={5,8,0,-6,4,3,7};
   mergesort(arr); 
   for(int ele : arr)
   {
    cout<<ele<<" ";
   }
}