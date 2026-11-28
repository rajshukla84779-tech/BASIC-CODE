// 2 5 8 11 14 17 20  upto n terms
#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter number of terms: ";
    int n;
    cin>>n;

    for (int i=2;i<=3*n-1;i+=3)
    {
     cout<<i<<" ";
    }
}