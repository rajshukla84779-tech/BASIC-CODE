// * * * * 
// * * * * 
// * * * * 
// * * * * 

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
        for(int j=1;j<=n;j++)
        {
            cout<<"* ";
        }
        cout<<endl;
     }
     
     cout<<"Printing Done ";

}