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
   // search  of aarray 
   int sea; 
   bool flag =false;
   cout<<"Enter a no. that you want to search " ;
   cin>>sea;
   for(int i=0;i<n;i++)
   {
    if(arr[i]==sea){
    cout<<"yes ! it's present in array ";
    flag=true;
   break;
    }
   }
if (flag==false) cout<<"not present in array ";
}