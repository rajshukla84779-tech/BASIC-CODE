// A B C D E 
// A B C D E 
// A B C D E 
// A B C D E 

#include<iostream>
using namespace std;
int main ()
{
   cout<<"Enter no. of line : ";
   int n;
   cin>>n;
  
    //pattern printing
      int m;
      
    for(int i=1;i<=n;i++)
     {
      
      m=65;
        for(int j=1;j<=n;j++)
        {
        
            cout<<(char)m<<" ";
            m++;
           
        }
        cout<<endl;
     }
     
     cout<<"Printing Done ";

}