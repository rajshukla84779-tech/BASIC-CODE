#include<iostream>
using namespace std;
int main ()
{
    cout<<"Enter Your number : "<<endl;
    int num ;
    cin>>num;
    if(num<0)
    cout<<"Absolute Value : "<<-(num); 
    else
        cout<<"Absolute Value : "<<num;
}