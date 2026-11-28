
#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;
    int sum=0;
    // if(n==0) count++;
    while(n!=0)
    {
   
       sum+=n%10;
        n/=10;

    }
   cout<<"total sum : "<<sum;
}