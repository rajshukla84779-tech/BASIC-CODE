#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter no. of number line : ";
    int n;
    cin>>n;
     // printing 
 for(int i=1;i<=2*n-1;i++)
     {
        cout<<i<<" ";
     }
     int m;
      cout<<endl;
     for(int i=1;i<=n-1;i++)
      
     {
        m=1;
        // for star 
        for(int j=1;j<=n-i;j++)
       {
        cout<<m<<" ";
        m++;
       }
       // for space 
        for(int j=1;j<=2*i-1;j++)
       {
        cout<<"  ";
        m++;

       }
        // for star 
        for(int j=1;j<=n-i;j++)
       {
        cout<<m<<" ";
        m++;
       }
       cout<<endl;
     }


 }
