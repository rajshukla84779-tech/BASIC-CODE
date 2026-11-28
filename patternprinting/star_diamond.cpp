
//       *              
//     * * * 
//   * * * * * 
// * * * * * * * 
//   * * * * * 
//     * * * 
//       * 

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
        // for upper part printing 
        for(int j = 1;j<=2*i-1;j++)
        {
            cout<<"* ";
        }
      
        cout<<endl;
    }
      // for lower part printing 
        for (int i=1;i<=n-1;i++)
        {
            
            for(int j=1;j<=i;j++)
            {
                cout<<"  ";
            }

            for(int j=1;j<=(n-i)*2-1;j++)
            {
                cout<<"* ";
            }
            cout<<endl;
        }



}
