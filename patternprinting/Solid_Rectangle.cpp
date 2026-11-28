
//  * * * * *
// * * * * *
// * * * * * 
#include<iostream>
using namespace std;
int main ()
{
   cout<<"Enter no. of rows ";
   int n,m;
   cin>>n;
    cout<<"Enter no. of column ";
    cin>>m;

    //pattern printing

    for(int i=1;i<=n;i++)
     {
        for(int j=1;j<=m;j++)
        {
            cout<<"* ";
        }
        cout<<endl;
     }
     

}