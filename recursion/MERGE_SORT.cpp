#include<iostream>
#include<vector>
using namespace std ;
void mergesort(vector<int> a,vector<int> b,vector<int>& arr)  // a aur b ke & dene ki jarurat nhi
{
int n = a.size();
int m = b.size();

int i=0;
int j=0;
int k=0;
while(i<n && j<m)
{
    if(a[i]<b[j]) arr[k++]=a[i++];
    else arr[k++]=b[j++];
}
while(i<n) arr[k++]=a[i++];
while(j<m)  arr[k++]=b[j++];
}

void merge(vector<int> &arr)
{
    
    int n = arr.size();
    if(n==1) return ;
    vector<int> a(n/2);
    vector<int> b(n-n/2);
    int index =0;
    for(int i =0;i<n/2;i++)
    {
        a[i]=arr[index++];
    }
    for(int i =0;i<n-(n/2);i++)
    {
        b[i]=arr[index++];
    }
merge(a);
merge(b );
mergesort(a,b,arr);

}
void print(vector<int>& arr)
{
    for (int ele : arr)
    {
        cout<<ele<<" ";
    }
}
int main ()
{
vector<int> arr = {5,1,1,2,0,0};
merge(arr);
print(arr);

}