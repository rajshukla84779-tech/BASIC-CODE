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
   int smax=arr[0]; // for second max
// second maximum
 for(int i=0;i<=n-1;i++)
   {
  // for maxximum 
   if (i==0)
    { 
        for(int i=0;i<=n-1;i++)
   {
    
    if(arr[i]>max)
    {
        max=arr[i];
    }
   }
} // completed for maximum

  // for second maximum  
    if((arr[i]>smax) &&(arr[i]!=max))
    {
        smax=arr[i];
    } 
    // second naximum completet
   }
   cout<<"second max : "<<smax;
}