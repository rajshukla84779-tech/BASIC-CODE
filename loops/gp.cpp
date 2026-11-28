// 1 2 4 8 16 32 64 128 256 512  upto n terms
#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter number of terms: ";
    int n;
    cin>>n;
     int a=1;
    for (int i=1;i<=n;i++)
    {
     cout<<a<<" ";
        a*=2;
    }
}