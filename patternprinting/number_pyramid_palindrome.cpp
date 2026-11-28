//       1 
//     1 2 1 
//   1 2 3 2 1 
// 1 2 3 4 3 2 1 

#include<iostream>
using namespace std ;
int main ()
{
    cout<<"Enter no. of line : ";
    int n;
    cin>>n;
    //pattern printing

    for(int i=1;i<=n;i++)
    {
        // for space
        for(int j=1;j<=n-i;j++)
        {
            cout<<"  ";
        }
        
        // for printing
        for(int j=1;j<=i;j++)
        {
            cout<<j<<" ";
        }
        // another printing
        for(int j=1;j<=i-1;j++)
        {
            cout<<i-j<<" ";
        }
        
        cout<<endl;
    }
}