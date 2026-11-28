#include<iostream>
using namespace std;
int main ()
{
   int n,s;
   cout<<"Enter the length of aaray : ";
   cin>>n;
   int arr[n];
   cout<<"Enter the value of element array : "; 
   for(int i=0;i<=n-1;i++)
   {
    cin>>arr[i];
   }
   // sum of aarray  
   int max=arr[0];


   for(int i=0;i<=n-1;i++)
   {
    if(arr[i]>max)
    {
        max=arr[i];
    }
   }
    cout<<"maximum element of array  : " <<max;
}