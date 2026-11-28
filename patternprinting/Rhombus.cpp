//       * * * *
//     * * * *         
//   * * * *
// * * * * 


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
        for(int j=1;j<=n;j++)
        {
            cout<<"* ";
        }
        
        cout<<endl;
    }
}