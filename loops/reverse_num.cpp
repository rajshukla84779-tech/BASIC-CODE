
#include<iostream>
#include<cmath>
using namespace std;
int main ()
{
    cout<<"Enter number : ";
    int n;
    cin>>n;
    int sum=0;
  int rev=0;
    while(n!=0)
    {
        sum=sum*10+(n%10);
        rev+=(n%10);
        n/=10;

    }
   cout<<"After Reverse : "<<sum<<endl;
  
    
    cout<<"Reverse Sum : "<<rev;
}