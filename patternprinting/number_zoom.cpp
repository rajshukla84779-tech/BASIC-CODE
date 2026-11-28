
#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter no. of number line : ";
    int n;
    cin>>n;
    //  printing 
   
     for(int i=1;i<=n;i++)
     {
      for(int j=1;j<=n;j++)
      {
         // if(i>j) cout<<j<<" ";
         // else cout<<i<<" ";
         cout<<min(i,j)<<" ";
        

      }
      cout<<endl;
     }

 }




