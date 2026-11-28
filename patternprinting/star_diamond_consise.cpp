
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
    int nsp,nst;
    nsp=n-1;
    nst=1;
    //pattern printing
    for(int i=1;i<=2*n-1;i++)
    {
        // for space
        for(int j=1;j<=nsp;j++)
        {
            cout<<"  ";
        }
         if(i<n) nsp--;  
        else nsp++;
        // for star 
        for (int j=1;j<=nst;j++)
        {
            cout<<"* ";
        }
        if(i<n) nst+=2;
        else nst-=2;
        cout<<endl;
    }
     


}
