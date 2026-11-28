
#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;
    int count=0;
    if(n==0) count++;
    while(n!=0)
    {
        count++;
        n/=10;

    }
   cout<<"total count : "<<count;
}