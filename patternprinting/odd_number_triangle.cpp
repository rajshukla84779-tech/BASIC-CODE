// 1 
// 1 3 
// 1 3 5 
// 1 3 5 7 


#include<iostream>
using namespace std;
int main ()
{
   cout<<"Enter no. of line : ";
   int n;
   cin>>n;
  
    //pattern printing

    for(int i=1;i<=n;i++)
     {
      
        for(int j=1;j<=(2*i-1);j=j+2)
        {
        
            cout<<j<<" ";
           
        }
        cout<<endl;
     }
     
     cout<<"Printing Done ";

}