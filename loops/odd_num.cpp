  // print odd number divisible by 3
#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;

    // 1st Method

    // for(int i=3;i<=n;i+=2)
    // {
    //     if(i%3==0) cout<<i<<" ";
    // }

    // 2nd method
     for(int i=3;i<=n;i+=6)
    {
        cout<<i<<" ";
    }



}