#include<iostream>
using namespace std ;
int power(int a ,int b)
{
    if(b==1) return a;
    else if (b%2==0) return power(a,b/2)*power(a,b/2);
    else   return a*power(a,b/2)*power(a,b/2);
}
int main ()
{
    int a ,b;
    cout<<"enter a ";
    cin>>a;
    cout<<"enter b";
    cin>>b;
    cout<<power(a,b);
}