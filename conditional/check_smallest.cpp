#include<iostream>
using namespace std ;
int main ()
{
    int a,b,c;
    cout<<"enter a number a : ";
    cin>>a;
    cout<<"enter a number b : ";
    cin>>b;
    cout<<"enter a number c : ";
    cin>>c;
    if(a<=b and a<=c)
    cout<<a<<" is smallest ";
    else if (b<=c)
    cout<<b<<" is smallest";
    else 
    cout<<c<<" is smallest";

}