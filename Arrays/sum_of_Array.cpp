#include<iostream>
using namespace std;
int main ()
{
   int n,s=0;
   cout<<"Enter the length of aaray : ";
   cin>>n;
   int arr[n];
   cout<<"Enter the value of element array : "; 
   for(int i=0;i<=n-1;i++)
   {
    cin>>arr[i];
   }
   // sum of aarray 

   for(int i=0;i<=n-1;i++)
   {
    s=s+arr[i];
   }
    cout<<"sum : " <<s;
}