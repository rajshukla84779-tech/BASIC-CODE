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
        cout<<"* ";
     }
      cout<<endl;
     for(int i=1;i<=n-1;i++)
     {
        // for star 
        for(int j=1;j<=n-i;j++)
       {
        cout<<"* ";
       }
       // for space 
        for(int j=1;j<=2*i-1;j++)
       {
        cout<<"  ";
       }
        // for star 
        for(int j=1;j<=n-i;j++)
       {
        cout<<"* ";
       }
       cout<<endl;
     }


 }
