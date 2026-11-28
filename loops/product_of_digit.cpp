
#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;
    int product=1;
    // if(n==0) count++;
    while(n!=0)
    {
       int rem=n%10;
       product*=rem;
        n/=10;

    }
   cout<<"total product : "<<product;
}