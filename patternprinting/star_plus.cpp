//     *
//     *
// * * * * *      n=odd
//     *
//     *     


//program


#include<iostream>
using namespace std ;
int main() {
    int n;
    cout<<"Enter no. of lines : ";
    cin>>n;
    // pattern printing 
    for (int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i==n/2+1 || j==n/2+1 ) cout<<"* ";
              else cout<<"  ";
        }
        cout<<endl;
    }
}