
#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;
    long long  product=1;
    // if(n==0) count++;
    while(n!=0)
    {
       
       product*=n;
        n--;

    }
   cout<<" Factorial : "<<product;
}