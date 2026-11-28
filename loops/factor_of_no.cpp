
#include<iostream>
#include<cmath>

using namespace std;
int main ()
{
    cout<<"Enter number of terms: ";
    int n;
    cin>>n;
    int count=0;
    for (int i=1;i<=sqrt(n);i++)
    {
     if(n%i==0){
        cout<<i<<" ";
        if(i!=n/i)
        cout<<n/i<<" ";
        }
      
     
    }
//    if(count>0) cout<<"Not Prime Number";
//    else cout<<"  Prime Number";
   
}