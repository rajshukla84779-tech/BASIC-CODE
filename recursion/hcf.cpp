#include<iostream>
using namespace std ;
int hcf (int a, int b)
{
    if(b%a==0) return a;
    else return  hcf(b%a,a);
}
int main ()
{
    int m ,n ;
    cout<<" enter 2 number ";
    cin>>m>>n;
    cout<<hcf(m,n);
}