#include<iostream>
using namespace std ;
int main ()
{
    int a,b;
    cout<<"Enter number : ";
    cin>>a>>b;
    cout<<a<<" "<<b<<endl;
    int temp;
    temp=a;
    a=b;
    b=temp;
        cout<<a<<" "<<b<<endl;
}