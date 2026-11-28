#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;
    
// 1st method 

    // for(int i=n;i<=n*10;i+=n)
    //  cout<<i<<" ";

// 2nd method
    
    for (int i=1;i<=10;i++)
    {
     cout<<i*n<<" ";
    }
}